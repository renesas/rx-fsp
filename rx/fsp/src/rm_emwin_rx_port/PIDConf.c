/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

/***********************************************************************************************************************
 * Includes
 **********************************************************************************************************************/

/*
 * emWin PID configuration and controller protocol layer. Keep SPI ownership, chip-select timing, and callback waits in
 * rm_emwin_rx_port; additional controller protocols belong in this layer.
 */
#include "GUI.h"
#include "GUITDRV_ADS7846.h"
#include "rm_emwin_rx_port.h"
#include "PIDConf.h"

/***********************************************************************************************************************
 * Macro definitions
 **********************************************************************************************************************/
#define PIDCONF_XPT2046_COMMAND_X            (0xD0U)
#define PIDCONF_XPT2046_COMMAND_Y            (0x90U)
#define PIDCONF_XPT2046_ADC_MAX              (4095U)
#define PIDCONF_XPT2046_TRANSFER_SIZE        (3U)
#define PIDCONF_TOUCH_POLL_INTERVAL_MS       (20U)
#define PIDCONF_ADS7846_INVALID_RESULT       (0xFFFFU)

/* Touch calibration: logical coordinates are pixels; physical coordinates are ADC readings. */
#define PIDCONF_TOUCH_ORIENTATION            (0U)
#define PIDCONF_TOUCH_CALIBRATION_X_LOG0     (32)
#define PIDCONF_TOUCH_CALIBRATION_X_LOG1     (287)
#define PIDCONF_TOUCH_CALIBRATION_X_PHYS0    (819)
#define PIDCONF_TOUCH_CALIBRATION_X_PHYS1    (3523)
#define PIDCONF_TOUCH_CALIBRATION_Y_LOG0     (24)
#define PIDCONF_TOUCH_CALIBRATION_Y_LOG1     (215)
#define PIDCONF_TOUCH_CALIBRATION_Y_PHYS0    (3365)
#define PIDCONF_TOUCH_CALIBRATION_Y_PHYS1    (658)

typedef enum e_pidconf_ads7846_reset
{
    PIDCONF_ADS7846_RUNNING,
    PIDCONF_ADS7846_INVALIDATING,
    PIDCONF_ADS7846_RELEASING,
} pidconf_ads7846_reset_t;

typedef struct st_pidconf_ads7846_context
{
    fsp_err_t               last_err;
    bool                    faulted;
    uint16_t                adc;
    bool                    busy;
    bool                    selected;
    bool                    configured;
    pidconf_ads7846_reset_t reset;
} pidconf_ads7846_context_t;

/***********************************************************************************************************************
 * Private function prototypes
 **********************************************************************************************************************/
static uint16_t  pidconf_ads7846_adc_decode(const uint8_t * p_rx);
static fsp_err_t pidconf_touch_start(rm_emwin_rx_port_instance_ctrl_t * p_ctrl);
static fsp_err_t pidconf_touch_scheduler_start(rm_emwin_rx_port_instance_ctrl_t * p_ctrl);
static void      pidconf_touch_scheduler_stop(void);
static void      pidconf_touch_timer_callback(GUI_TIMER_MESSAGE * p_message);
static fsp_err_t pidconf_touch_poll(rm_emwin_rx_port_instance_ctrl_t * p_ctrl);
static fsp_err_t pidconf_ads7846_configure(void);
static void      pidconf_ads7846_send_command(U8 command);
static U16       pidconf_ads7846_get_result(void);
static char      pidconf_ads7846_get_busy(void);
static void      pidconf_ads7846_set_cs(char selected);
static char      pidconf_ads7846_sampling_allowed(void);
static void      pidconf_ads7846_reset_state(void);
static void      pidconf_ads7846_error_set(fsp_err_t err);

/***********************************************************************************************************************
 * Private global variables
 **********************************************************************************************************************/
static rm_emwin_rx_port_instance_ctrl_t * gp_pidconf_ctrl;
static GUI_TIMER_HANDLE g_pidconf_timer;

/* Protocol state is GUI-owned; SPI buffers live in the per-port touch context until port Close stops the drivers. */
static pidconf_ads7846_context_t g_pidconf_ads7846;

extern rm_emwin_rx_port_cfg_t g_rm_emwin_rx_port_cfg;

/***********************************************************************************************************************
 * Public functions
 **********************************************************************************************************************/

/** Start only the touch selection captured by port Open; live configuration changes are not supported. */
void PID_X_Init (void)
{
    rm_emwin_rx_port_instance_ctrl_t * p_ctrl = g_rm_emwin_rx_port_cfg.p_ctrl;
    fsp_err_t err = FSP_SUCCESS;
    if (NULL != gp_pidconf_ctrl)
    {
        /* A running emWin instance must exit before another initialization can take ownership. */
        err = FSP_ERR_IN_USE;
    }
    else
    {
        if (NULL != p_ctrl->p_touch_ctrl)
        {
            err = pidconf_touch_start(p_ctrl);
        }
    }

    if (FSP_SUCCESS != err)
    {
        FSP_ERROR_LOG(err);
    }
}

/** Release emWin polling ownership without closing the port-owned touch transport. */
void PID_X_Exit (void)
{
    /* emWin owns timer destruction during GUI_Exit; do not access timer or PID objects from this exit hook. */
    g_pidconf_timer = 0;

    if (NULL != gp_pidconf_ctrl)
    {
        gp_pidconf_ctrl->p_touch_ctrl->touch_session_active = false;
        gp_pidconf_ctrl   = NULL;
        g_pidconf_ads7846 = (pidconf_ads7846_context_t)
        {
            .last_err = FSP_ERR_NOT_ENABLED,
            .faulted  = true,
            .reset    = PIDCONF_ADS7846_RELEASING,
        };
    }
}

/***********************************************************************************************************************
 * Private functions
 **********************************************************************************************************************/

static fsp_err_t pidconf_touch_start (rm_emwin_rx_port_instance_ctrl_t * p_ctrl)
{
#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_ctrl);
#endif
    FSP_ERROR_RETURN(NULL == gp_pidconf_ctrl, FSP_ERR_IN_USE);
    FSP_ERROR_RETURN(NULL != p_ctrl->p_touch_ctrl, FSP_ERR_NOT_ENABLED);

    /* Let the transport validate lifecycle, fault and session ownership before modifying retained buffers. */
    fsp_err_t err = RM_EMWIN_RX_PORT_TouchTransfer(p_ctrl, NULL, NULL, 0U, RM_EMWIN_RX_PORT_TOUCH_TRANSFER_BEGIN);
    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    /* GUI owns only protocol state and polling; port Open has already acquired the lower transport. */
    gp_pidconf_ctrl = p_ctrl;
    p_ctrl->p_touch_ctrl->touch_session_active = true;
    g_pidconf_ads7846 = (pidconf_ads7846_context_t) {
        0
    };

    err = pidconf_ads7846_configure();

    if (FSP_SUCCESS == err)
    {
        /* Establish controller power-down before scheduled sampling. Discard this initialization result. */
        p_ctrl->p_touch_ctrl->tx[0] = PIDCONF_XPT2046_COMMAND_X;
        p_ctrl->p_touch_ctrl->tx[1] = 0U;
        p_ctrl->p_touch_ctrl->tx[2] = 0U;
        err = RM_EMWIN_RX_PORT_TouchTransfer(p_ctrl,
                                             p_ctrl->p_touch_ctrl->tx,
                                             p_ctrl->p_touch_ctrl->rx,
                                             PIDCONF_XPT2046_TRANSFER_SIZE,
                                             RM_EMWIN_RX_PORT_TOUCH_TRANSFER_CONTINUE);
    }

    /* Release the startup session even if protocol setup or its frame failed; keep the original error. */
    fsp_err_t const release_err = RM_EMWIN_RX_PORT_TouchTransfer(p_ctrl,
                                                                 NULL,
                                                                 NULL,
                                                                 0U,
                                                                 RM_EMWIN_RX_PORT_TOUCH_TRANSFER_END);
    if (FSP_SUCCESS == err)
    {
        err = release_err;
    }

    if (FSP_SUCCESS == err)
    {
        err = pidconf_touch_scheduler_start(p_ctrl);
    }

    if (FSP_SUCCESS != err)
    {
        pidconf_ads7846_error_set(err);

        /* Transport faults and retained buffers belong to the port until the caller exits and closes it. */
        pidconf_touch_scheduler_stop();
    }

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

static fsp_err_t pidconf_touch_poll (rm_emwin_rx_port_instance_ctrl_t * p_ctrl)
{
#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_ctrl);
#endif
    FSP_ERROR_RETURN((gp_pidconf_ctrl == p_ctrl) && (NULL != p_ctrl->p_touch_ctrl) &&
                     p_ctrl->p_touch_ctrl->touch_session_active,
                     FSP_ERR_NOT_ENABLED);
    FSP_ERROR_RETURN(!g_pidconf_ads7846.faulted, g_pidconf_ads7846.last_err);
    (void) GUITDRV_ADS7846_Exec();

    if (g_pidconf_ads7846.faulted)
    {
        pidconf_ads7846_reset_state();
        pidconf_touch_scheduler_stop();
    }

    return g_pidconf_ads7846.last_err;
}

static void pidconf_ads7846_error_set (fsp_err_t err)
{
    if ((FSP_SUCCESS != err) && !g_pidconf_ads7846.faulted)
    {
        g_pidconf_ads7846.last_err = err;
        g_pidconf_ads7846.faulted  = true;
    }
}

static fsp_err_t pidconf_ads7846_configure (void)
{
    FSP_ERROR_RETURN((LCD_GetXSize() > 1) && (LCD_GetYSize() > 1), FSP_ERR_INVALID_ARGUMENT);
    GUITDRV_ADS7846_CONFIG config = {0};
    config.pfSendCmd   = pidconf_ads7846_send_command;
    config.pfGetResult = pidconf_ads7846_get_result;
    config.pfGetBusy   = pidconf_ads7846_get_busy;
    config.pfSetCS     = pidconf_ads7846_set_cs;

    /* Software-only gate for fault/reset release; no PENIRQ GPIO is sampled. */
    config.pfGetPENIRQ = pidconf_ads7846_sampling_allowed;

    config.Orientation = PIDCONF_TOUCH_ORIENTATION;
    config.xLog0       = PIDCONF_TOUCH_CALIBRATION_X_LOG0;
    config.xLog1       = PIDCONF_TOUCH_CALIBRATION_X_LOG1;
    config.xPhys0      = PIDCONF_TOUCH_CALIBRATION_X_PHYS0;
    config.xPhys1      = PIDCONF_TOUCH_CALIBRATION_X_PHYS1;
    config.yLog0       = PIDCONF_TOUCH_CALIBRATION_Y_LOG0;
    config.yLog1       = PIDCONF_TOUCH_CALIBRATION_Y_LOG1;
    config.yPhys0      = PIDCONF_TOUCH_CALIBRATION_Y_PHYS0;
    config.yPhys1      = PIDCONF_TOUCH_CALIBRATION_Y_PHYS1;

    /* No measured X-plate resistance exists yet. Do not invent pressure thresholds or resistance. */
    config.PressureMin = 0;
    config.PressureMax = 0;
    GUITDRV_ADS7846_Config(&config);
    g_pidconf_ads7846.configured = true;
    pidconf_ads7846_reset_state();

    return FSP_SUCCESS;
}

static void pidconf_ads7846_send_command (U8 command)
{
    if ((PIDCONF_ADS7846_RUNNING != g_pidconf_ads7846.reset) || g_pidconf_ads7846.faulted)
    {
        return;
    }

    if (!g_pidconf_ads7846.selected)
    {
        pidconf_ads7846_error_set(FSP_ERR_NOT_ENABLED);

        return;
    }

    rm_emwin_rx_port_touch_ctrl_t * p_touch_ctrl = gp_pidconf_ctrl->p_touch_ctrl;
    p_touch_ctrl->tx[0]    = command;
    p_touch_ctrl->tx[1]    = 0U;
    p_touch_ctrl->tx[2]    = 0U;
    g_pidconf_ads7846.busy = true;
    fsp_err_t const err = RM_EMWIN_RX_PORT_TouchTransfer(gp_pidconf_ctrl,
                                                         p_touch_ctrl->tx,
                                                         p_touch_ctrl->rx,
                                                         PIDCONF_XPT2046_TRANSFER_SIZE,
                                                         RM_EMWIN_RX_PORT_TOUCH_TRANSFER_CONTINUE);
    g_pidconf_ads7846.busy = false;
    pidconf_ads7846_error_set(err);
    if (FSP_SUCCESS == err)
    {
        uint16_t const word = (uint16_t) (((uint16_t) p_touch_ctrl->rx[1] << 8U) | p_touch_ctrl->rx[2]);
        if (0U != (word & 0x8007U))
        {
            pidconf_ads7846_error_set(FSP_ERR_INVALID_DATA);
        }
        else
        {
            g_pidconf_ads7846.adc = pidconf_ads7846_adc_decode(p_touch_ctrl->rx);
        }
    }
}

static U16 pidconf_ads7846_get_result (void)
{
    /*
     * Y is SEGGER's last read. Release before returning it so a CS-release failure is an invalid coordinate,
     * not a valid press followed by an error. SEGGER's subsequent SetCS(0) is then idempotent.
     */
    if ((PIDCONF_ADS7846_RUNNING == g_pidconf_ads7846.reset) && !g_pidconf_ads7846.faulted &&
        g_pidconf_ads7846.selected && (PIDCONF_XPT2046_COMMAND_Y == gp_pidconf_ctrl->p_touch_ctrl->tx[0]))
    {
        pidconf_ads7846_set_cs(0);
    }

    /* The documented out-of-bounds sentinel rejects an acquisition after error without inventing a point. */
    if ((PIDCONF_ADS7846_RUNNING != g_pidconf_ads7846.reset) || g_pidconf_ads7846.faulted)
    {
        return PIDCONF_ADS7846_INVALID_RESULT;
    }

    return g_pidconf_ads7846.adc;
}

static char pidconf_ads7846_get_busy (void)
{
    /* SendCmd completes all ADC clocks synchronously; SPI callback waiting is bounded in the transport. */
    if (g_pidconf_ads7846.busy)
    {
        return 1;
    }

    return 0;
}

static void pidconf_ads7846_set_cs (char selected)
{
    if (PIDCONF_ADS7846_RUNNING != g_pidconf_ads7846.reset)
    {
        return;
    }

    if (selected)
    {
        if (!g_pidconf_ads7846.faulted && !g_pidconf_ads7846.selected)
        {
            fsp_err_t const err = RM_EMWIN_RX_PORT_TouchTransfer(gp_pidconf_ctrl,
                                                                 NULL,
                                                                 NULL,
                                                                 0U,
                                                                 RM_EMWIN_RX_PORT_TOUCH_TRANSFER_BEGIN);
            pidconf_ads7846_error_set(err);
            if (FSP_SUCCESS == err)
            {
                g_pidconf_ads7846.selected = true;
            }
        }
    }
    else if (g_pidconf_ads7846.selected || g_pidconf_ads7846.faulted)
    {
        fsp_err_t const err = RM_EMWIN_RX_PORT_TouchTransfer(gp_pidconf_ctrl,
                                                             NULL,
                                                             NULL,
                                                             0U,
                                                             RM_EMWIN_RX_PORT_TOUCH_TRANSFER_END);
        pidconf_ads7846_error_set(err);
        if (FSP_SUCCESS == err)
        {
            g_pidconf_ads7846.selected = false;
        }
    }
}

static char pidconf_ads7846_sampling_allowed (void)
{
    if (PIDCONF_ADS7846_INVALIDATING == g_pidconf_ads7846.reset)
    {
        return 1;
    }

    if ((PIDCONF_ADS7846_RELEASING == g_pidconf_ads7846.reset) || g_pidconf_ads7846.faulted)
    {
        return 0;
    }

    return 1;
}

static void pidconf_ads7846_reset_state (void)
{
    if (!g_pidconf_ads7846.configured)
    {
        return;
    }

    /*
     * SEGGER has no reset API: an out-of-bounds result invalidates its pending coordinate, then an absent
     * contact releases any emitted press. These lifecycle/error calls perform no SPI and never create a press.
     */
    g_pidconf_ads7846.reset = PIDCONF_ADS7846_INVALIDATING;
    (void) GUITDRV_ADS7846_Exec();
    g_pidconf_ads7846.reset = PIDCONF_ADS7846_RELEASING;
    (void) GUITDRV_ADS7846_Exec();
    g_pidconf_ads7846.reset = PIDCONF_ADS7846_RUNNING;
}

static uint16_t pidconf_ads7846_adc_decode (const uint8_t * p_rx)
{
    return (uint16_t) (((((uint32_t) p_rx[1] << 8U) | p_rx[2]) >> 3U) & PIDCONF_XPT2046_ADC_MAX);
}

static fsp_err_t pidconf_touch_scheduler_start (rm_emwin_rx_port_instance_ctrl_t * p_ctrl)
{
#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_ctrl);
#endif
    FSP_ERROR_RETURN((NULL != p_ctrl->p_touch_ctrl) && p_ctrl->p_touch_ctrl->touch_session_active, FSP_ERR_NOT_ENABLED);

    FSP_ERROR_RETURN(gp_pidconf_ctrl == p_ctrl, FSP_ERR_IN_USE);
    FSP_ERROR_RETURN(0U == g_pidconf_timer, FSP_ERR_IN_USE);

    g_pidconf_timer = GUI_TIMER_Create(pidconf_touch_timer_callback, 0, (PTR_ADDR) p_ctrl, 0U);
    FSP_ERROR_RETURN(0U != g_pidconf_timer, FSP_ERR_OUT_OF_MEMORY);

    GUI_TIMER_SetPeriod(g_pidconf_timer, (GUI_TIMER_TIME) PIDCONF_TOUCH_POLL_INTERVAL_MS);
    GUI_TIMER_Restart(g_pidconf_timer);

    return FSP_SUCCESS;
}

static void pidconf_touch_scheduler_stop (void)
{
    if (0U != g_pidconf_timer)
    {
        GUI_TIMER_Delete(g_pidconf_timer);
        g_pidconf_timer = 0;
    }
}

static void pidconf_touch_timer_callback (GUI_TIMER_MESSAGE * p_message)
{
    if ((NULL == p_message) || (NULL == (void *) p_message->Context))
    {
        return;
    }

    rm_emwin_rx_port_instance_ctrl_t * p_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_message->Context;
    if ((gp_pidconf_ctrl == p_ctrl) && (NULL != p_ctrl->p_touch_ctrl) &&
        p_ctrl->p_touch_ctrl->touch_session_active)
    {
        fsp_err_t const err = pidconf_touch_poll(p_ctrl);
        if (FSP_SUCCESS != err)
        {
            FSP_ERROR_LOG(err);
        }

        if ((gp_pidconf_ctrl == p_ctrl) && (NULL != p_ctrl->p_touch_ctrl) &&
            p_ctrl->p_touch_ctrl->touch_session_active && (g_pidconf_timer == p_message->hTimer))
        {
            GUI_TIMER_Restart(p_message->hTimer);
        }
    }
}
