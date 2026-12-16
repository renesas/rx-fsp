/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

/***********************************************************************************************************************
 * Includes
 **********************************************************************************************************************/

#include "rm_emwin_rx_port_cfg.h"
#include "rm_emwin_rx_port.h"
#include "rm_emwin_rx_port_private.h"

/***********************************************************************************************************************
 * Macro definitions
 **********************************************************************************************************************/

/* "REMW" in ASCII. */
#define RM_EMWIN_RX_PORT_OPEN    (0x52454D57U)

/***********************************************************************************************************************
 * Private function prototypes
 **********************************************************************************************************************/
static fsp_err_t rm_emwin_rx_port_touch_enable(rm_emwin_rx_port_instance_ctrl_t * p_ctrl, bool enable);
static fsp_err_t rm_emwin_rx_port_touch_transaction_begin(rm_emwin_rx_port_instance_ctrl_t * p_ctrl);
static fsp_err_t rm_emwin_rx_port_touch_transaction_transfer(rm_emwin_rx_port_instance_ctrl_t * p_ctrl,
                                                             uint8_t const                    * p_tx,
                                                             uint8_t                          * p_rx,
                                                             uint32_t                           length);
static fsp_err_t rm_emwin_rx_port_touch_transaction_end(rm_emwin_rx_port_instance_ctrl_t * p_ctrl);
static fsp_err_t rm_emwin_rx_port_touch_transfer_wait(rm_emwin_rx_port_instance_ctrl_t * p_ctrl);
fsp_err_t        rm_emwin_rx_port_transfer_wait(rm_emwin_rx_port_instance_ctrl_t * p_ctrl, uint32_t timeout_ms);
void             rm_emwin_rx_port_spi_callback(spi_callback_args_t * p_args);
void             rm_emwin_rx_port_touch_spi_callback(spi_callback_args_t * p_args);

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
static fsp_err_t rm_emwin_rx_port_touch_cfg_validate(rm_emwin_rx_port_cfg_t const       * p_cfg,
                                                     rm_emwin_rx_port_touch_cfg_t const * p_touch_cfg);

#endif

/***********************************************************************************************************************
 * Private global variables
 **********************************************************************************************************************/

/*******************************************************************************************************************//**
 * @addtogroup RM_EMWIN_RX_PORT
 * @{
 **********************************************************************************************************************/

/***********************************************************************************************************************
 * Public functions
 **********************************************************************************************************************/

/*******************************************************************************************************************//**
 * @brief  Writes one GPIO pin through the configured I/O port instance.
 *
 * @param[in]  p_ctrl  Pointer to the control block for this instance.
 * @param[in]  pin     GPIO pin to update.
 * @param[in]  level   GPIO output level.
 *
 * @retval FSP_SUCCESS          GPIO pin write completed successfully.
 * @retval FSP_ERR_ASSERTION    A required I/O port pointer is NULL.
 * @retval FSP_ERR_NOT_OPEN     The emWin RX port is not open.
 * @return                      See @ref RENESAS_ERROR_CODES or the lower I/O port driver for other possible return
 *                              codes. This function calls
 *                                * ioport_api_t:pinWrite
 **********************************************************************************************************************/
fsp_err_t RM_EMWIN_RX_PORT_PinWrite (rm_emwin_rx_port_instance_ctrl_t * const p_ctrl,
                                     bsp_io_port_pin_t const                  pin,
                                     bsp_io_level_t const                     level)
{
    rm_emwin_rx_port_instance_ctrl_t * p_instance_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_ctrl;
    rm_emwin_rx_port_cfg_t const     * p_cfg;

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_instance_ctrl);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg);
    FSP_ERROR_RETURN(RM_EMWIN_RX_PORT_OPEN == p_instance_ctrl->open, FSP_ERR_NOT_OPEN);
#endif

    p_cfg = p_instance_ctrl->p_cfg;

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_cfg->p_ioport);
    FSP_ASSERT(NULL != p_cfg->p_ioport->p_ctrl);
    FSP_ASSERT(NULL != p_cfg->p_ioport->p_api);
    FSP_ASSERT(NULL != p_cfg->p_ioport->p_api->pinWrite);
#endif

    fsp_err_t const err = p_cfg->p_ioport->p_api->pinWrite(p_cfg->p_ioport->p_ctrl, pin, level);
    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/*******************************************************************************************************************//**
 * @brief  Opens the LCD SPI and, when enabled, the touch SPI transport.
 *
 * @param[in]  p_ctrl  Pointer to the control block for this instance.
 * @param[in]  p_cfg   Pointer to the configuration for this instance.
 *
 * @retval FSP_SUCCESS                  LCD and all enabled touch transport resources are open.
 * @retval FSP_ERR_ASSERTION            A required pointer is NULL.
 * @retval FSP_ERR_ALREADY_OPEN         Lower SPI driver is already owned by another user.
 * @retval FSP_ERR_INVALID_ARGUMENT     Enabled touch has no context/configuration, or touch wiring is invalid.
 * @return                              See @ref RENESAS_ERROR_CODES or lower level drivers for other possible return
 *                                      codes. This function calls
 *                                        * spi_api_t:open
 **********************************************************************************************************************/
fsp_err_t RM_EMWIN_RX_PORT_Open (rm_emwin_rx_port_instance_ctrl_t * const p_ctrl,
                                 rm_emwin_rx_port_cfg_t const * const     p_cfg)
{
    rm_emwin_rx_port_instance_ctrl_t * p_instance_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_ctrl;

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_instance_ctrl);
    FSP_ASSERT(NULL != p_cfg);
    FSP_ASSERT(NULL != p_cfg->p_lower_lvl_spi);
    FSP_ASSERT(NULL != p_cfg->p_lower_lvl_spi->p_api);
    FSP_ASSERT(NULL != p_cfg->p_lower_lvl_spi->p_cfg);
    FSP_ASSERT(NULL != p_cfg->p_lower_lvl_spi->p_api->open);
    FSP_ASSERT(NULL != p_cfg->p_lower_lvl_spi->p_api->callbackSet);
    FSP_ERROR_RETURN(RM_EMWIN_RX_PORT_OPEN != p_instance_ctrl->open, FSP_ERR_ALREADY_OPEN);
#endif

    bool const touch_enabled = p_cfg->touch_enabled;
    if (touch_enabled)
    {
        FSP_ERROR_RETURN((NULL != p_cfg->p_touch_cfg) && (NULL != p_cfg->p_touch_ctrl), FSP_ERR_INVALID_ARGUMENT);
#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
        fsp_err_t const touch_err = rm_emwin_rx_port_touch_cfg_validate(p_cfg, p_cfg->p_touch_cfg);
        FSP_ERROR_RETURN(FSP_SUCCESS == touch_err, touch_err);
#endif
    }

    p_instance_ctrl->open             = 0U;
    p_instance_ctrl->p_cfg            = NULL;
    p_instance_ctrl->transfer_pending = false;
    p_instance_ctrl->transfer_event   = SPI_EVENT_TRANSFER_ABORTED;
    p_instance_ctrl->p_touch_ctrl     = NULL;

    spi_instance_t const * p_spi = p_cfg->p_lower_lvl_spi;
    fsp_err_t              err   = p_spi->p_api->open(p_spi->p_ctrl, p_spi->p_cfg);
    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    p_instance_ctrl->p_cfg = p_cfg;
    if (touch_enabled)
    {
        p_instance_ctrl->p_touch_ctrl  = p_cfg->p_touch_ctrl;
        *p_instance_ctrl->p_touch_ctrl = (rm_emwin_rx_port_touch_ctrl_t)
        {
            .p_cfg          = p_cfg->p_touch_cfg,
            .transfer_event = SPI_EVENT_TRANSFER_ABORTED,
        };
    }

    err = p_spi->p_api->callbackSet(p_spi->p_ctrl, rm_emwin_rx_port_spi_callback, p_instance_ctrl, NULL);
    if ((FSP_SUCCESS == err) && touch_enabled)
    {
        err = rm_emwin_rx_port_touch_enable(p_instance_ctrl, true);
    }

    if (FSP_SUCCESS != err)
    {
        (void) p_spi->p_api->close(p_spi->p_ctrl);
        if (NULL != p_instance_ctrl->p_touch_ctrl)
        {
            p_instance_ctrl->p_touch_ctrl->p_cfg = NULL;
        }

        p_instance_ctrl->p_cfg        = NULL;
        p_instance_ctrl->p_touch_ctrl = NULL;
    }

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);
    p_instance_ctrl->open = RM_EMWIN_RX_PORT_OPEN;

    return FSP_SUCCESS;
}

/*******************************************************************************************************************//**
 * @brief  Writes command or data bytes to the serial LCD controller through the configured lower SPI driver.
 *
 * @param[in]  p_ctrl    Pointer to the control block for this instance.
 * @param[in]  p_data    Data to write.
 * @param[in]  length    Number of bytes to write.
 * @param[in]  command   True for command bytes, false for data bytes.
 *
 * @retval FSP_SUCCESS                  Data write completed successfully.
 * @retval FSP_ERR_ASSERTION            A required pointer is NULL.
 * @retval FSP_ERR_IN_USE               Another transfer is in progress.
 * @retval FSP_ERR_INVALID_SIZE         Length is zero.
 * @retval FSP_ERR_NOT_OPEN             The emWin RX port is not open.
 * @retval FSP_ERR_TIMEOUT              The lower SPI callback was not received before the transfer timeout.
 * @retval FSP_ERR_TRANSFER_ABORTED     The lower SPI callback reported an error event.
 * @return                              See @ref RENESAS_ERROR_CODES or lower level drivers for other possible return
 *                                      codes. This function calls
 *                                        * spi_api_t:write
 **********************************************************************************************************************/
fsp_err_t RM_EMWIN_RX_PORT_Write (rm_emwin_rx_port_instance_ctrl_t * const p_ctrl,
                                  uint8_t const * const                    p_data,
                                  uint32_t const                           length,
                                  bool const                               command)
{
    rm_emwin_rx_port_instance_ctrl_t * p_instance_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_ctrl;

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_instance_ctrl);
    FSP_ASSERT(NULL != p_data);
    FSP_ERROR_RETURN(0U != length, FSP_ERR_INVALID_SIZE);
    FSP_ERROR_RETURN(RM_EMWIN_RX_PORT_OPEN == p_instance_ctrl->open, FSP_ERR_NOT_OPEN);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg->p_lower_lvl_spi);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg->p_lower_lvl_spi->p_api);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg->p_lower_lvl_spi->p_api->write);
#endif

    rm_emwin_rx_port_cfg_t const * p_cfg = p_instance_ctrl->p_cfg;
    bool transfer_available              = false;

    FSP_CRITICAL_SECTION_DEFINE;
    FSP_CRITICAL_SECTION_ENTER;
    if (!p_instance_ctrl->transfer_pending)
    {
        transfer_available                = true;
        p_instance_ctrl->transfer_event   = SPI_EVENT_TRANSFER_ABORTED;
        p_instance_ctrl->transfer_pending = true;
    }

    FSP_CRITICAL_SECTION_EXIT;

    FSP_ERROR_RETURN(transfer_available, FSP_ERR_IN_USE);

    fsp_err_t err = FSP_SUCCESS;

    if (p_cfg->use_data_command_pin)
    {
        err = RM_EMWIN_RX_PORT_PinWrite(p_instance_ctrl,
                                        p_cfg->data_command_pin,
                                        command ? BSP_IO_LEVEL_LOW : BSP_IO_LEVEL_HIGH);
    }

    if ((FSP_SUCCESS == err) && p_cfg->use_chip_select_pin)
    {
        err = RM_EMWIN_RX_PORT_PinWrite(p_instance_ctrl, p_cfg->chip_select_pin, BSP_IO_LEVEL_LOW);
    }

    if (FSP_SUCCESS == err)
    {
        /* Keep chip select asserted until the lower driver's callback reports completion. */
        spi_instance_t const * p_spi = p_cfg->p_lower_lvl_spi;
        err = p_spi->p_api->write(p_spi->p_ctrl, p_data, length, SPI_BIT_WIDTH_8_BITS);

        if (FSP_SUCCESS == err)
        {
            err = rm_emwin_rx_port_transfer_wait(p_instance_ctrl, RM_EMWIN_RX_PORT_WRITE_TIMEOUT_MS);
        }
    }

    /* A pin failure or lower-driver submission failure must not reserve the transfer slot. */
    if (FSP_SUCCESS != err)
    {
        p_instance_ctrl->transfer_pending = false;
    }

    if (p_cfg->use_chip_select_pin)
    {
        fsp_err_t const cleanup_err = RM_EMWIN_RX_PORT_PinWrite(p_instance_ctrl,
                                                                p_cfg->chip_select_pin,
                                                                BSP_IO_LEVEL_HIGH);
        if (FSP_SUCCESS == err)
        {
            err = cleanup_err;
        }
    }

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/*******************************************************************************************************************//**
 * @brief Performs a synchronous touch data transfer or controls a multi-frame chip-select session.
 *
 * @param[in]  p_ctrl   Pointer to the control block for this instance.
 * @param[in]  p_tx     Transmit buffer for SINGLE/CONTINUE; NULL for BEGIN/END.
 * @param[out] p_rx     Receive buffer for SINGLE/CONTINUE; NULL for BEGIN/END.
 * @param[in]  length   Nonzero byte count for SINGLE/CONTINUE; zero for BEGIN/END.
 * @param[in]  mode     SINGLE owns CS for one frame, BEGIN reserves CS, CONTINUE retains CS, END releases CS.
 *
 * @retval FSP_SUCCESS              Requested operation completed successfully.
 * @retval FSP_ERR_ASSERTION        A required pointer is NULL.
 * @retval FSP_ERR_INVALID_ARGUMENT Invalid mode or malformed control-only BEGIN/END arguments.
 * @retval FSP_ERR_INVALID_SIZE     A data transfer length is zero.
 * @retval FSP_ERR_IN_USE           Another touch operation or session owns the transport.
 * @retval FSP_ERR_NOT_ENABLED      Touch is disabled, or CONTINUE has no active session.
 * @retval FSP_ERR_NOT_OPEN         The emWin RX port is not open.
 * @retval FSP_ERR_TIMEOUT          The touch SPI callback was not received before the timeout.
 * @retval FSP_ERR_TRANSFER_ABORTED The lower SPI reported an error, or a transport fault is latched.
 * @return                         See @ref RENESAS_ERROR_CODES or lower drivers for other return codes.
 *
 * @note BEGIN and END never clock data. END is idempotent and permits best-effort CS release during a latched fault.
 *       Transfer/GPIO faults block SINGLE, BEGIN and CONTINUE until port Close stops the drivers;
 *       END never clears a fault.
 *       Timeout does not cancel lower SPI activity: keep both buffers alive until port Close stops the drivers.
 *       Do not issue competing touch operations while emWin owns touch. Protocol interpretation belongs in PIDConf.c.
 **********************************************************************************************************************/
fsp_err_t RM_EMWIN_RX_PORT_TouchTransfer (rm_emwin_rx_port_instance_ctrl_t * const     p_ctrl,
                                          uint8_t const * const                        p_tx,
                                          uint8_t * const                              p_rx,
                                          uint32_t const                               length,
                                          rm_emwin_rx_port_touch_transfer_mode_t const mode)
{
    rm_emwin_rx_port_instance_ctrl_t * p_instance_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_ctrl;

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_instance_ctrl);
#endif
    FSP_ERROR_RETURN((RM_EMWIN_RX_PORT_TOUCH_TRANSFER_SINGLE == mode) ||
                     (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_BEGIN == mode) ||
                     (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_CONTINUE == mode) ||
                     (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_END == mode),
                     FSP_ERR_INVALID_ARGUMENT);

    bool const control_only = (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_BEGIN == mode) ||
                              (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_END == mode);
    if (control_only)
    {
        FSP_ERROR_RETURN((NULL == p_tx) && (NULL == p_rx) && (0U == length), FSP_ERR_INVALID_ARGUMENT);
    }

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    else
    {
        FSP_ASSERT(NULL != p_tx);
        FSP_ASSERT(NULL != p_rx);
        FSP_ERROR_RETURN(0U != length, FSP_ERR_INVALID_SIZE);
    }
    FSP_ERROR_RETURN(RM_EMWIN_RX_PORT_OPEN == p_instance_ctrl->open, FSP_ERR_NOT_OPEN);
    FSP_ERROR_RETURN(NULL != p_instance_ctrl->p_touch_ctrl, FSP_ERR_NOT_ENABLED);
#endif

    fsp_err_t err;
    if (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_END == mode)
    {
        err = rm_emwin_rx_port_touch_transaction_end(p_instance_ctrl);
    }
    else if (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_CONTINUE == mode)
    {
        err = rm_emwin_rx_port_touch_transaction_transfer(p_instance_ctrl, p_tx, p_rx, length);
    }
    else
    {
        err = rm_emwin_rx_port_touch_transaction_begin(p_instance_ctrl);
        if ((FSP_SUCCESS == err) && (RM_EMWIN_RX_PORT_TOUCH_TRANSFER_SINGLE == mode))
        {
            err = rm_emwin_rx_port_touch_transaction_transfer(p_instance_ctrl, p_tx, p_rx, length);
            if (FSP_SUCCESS == err)
            {
                err = rm_emwin_rx_port_touch_transaction_end(p_instance_ctrl);
            }
        }
    }

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/*******************************************************************************************************************//**
 * @brief  Closes enabled touch transport before closing the LCD SPI driver.
 *
 * @param[in]  p_ctrl  Pointer to the control block for this instance.
 *
 * @retval FSP_SUCCESS                  Enabled lower transports are stopped and port state is reset.
 * @retval FSP_ERR_ASSERTION            A required pointer is NULL.
 * @retval FSP_ERR_IN_USE               A transfer is in progress or emWin has not released its touch lifecycle.
 * @retval FSP_ERR_NOT_OPEN             The emWin RX port is not open.
 * @return                              An I/O port chip-select release error is returned after both lower transports
 *                                      have stopped and all port state is reset; it does not retain retry ownership.
 *                                      This function calls spi_api_t:close and ioport_api_t:pinWrite.
 **********************************************************************************************************************/
fsp_err_t RM_EMWIN_RX_PORT_Close (rm_emwin_rx_port_instance_ctrl_t * const p_ctrl)
{
    rm_emwin_rx_port_instance_ctrl_t * p_instance_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_ctrl;

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
    FSP_ASSERT(NULL != p_instance_ctrl);
    FSP_ERROR_RETURN(RM_EMWIN_RX_PORT_OPEN == p_instance_ctrl->open, FSP_ERR_NOT_OPEN);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg->p_lower_lvl_spi);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg->p_lower_lvl_spi->p_api);
    FSP_ASSERT(NULL != p_instance_ctrl->p_cfg->p_lower_lvl_spi->p_api->close);
#endif

    FSP_ERROR_RETURN(!p_instance_ctrl->transfer_pending, FSP_ERR_IN_USE);

    spi_instance_t const * p_spi = p_instance_ctrl->p_cfg->p_lower_lvl_spi;
    fsp_err_t              err   = FSP_SUCCESS;

    if (NULL != p_instance_ctrl->p_touch_ctrl)
    {
        rm_emwin_rx_port_touch_ctrl_t * p_touch_ctrl = p_instance_ctrl->p_touch_ctrl;
        bool close_available = false;
        FSP_CRITICAL_SECTION_DEFINE;
        FSP_CRITICAL_SECTION_ENTER;
        if (!p_touch_ctrl->touch_session_active && !p_touch_ctrl->transfer_pending &&
            !p_touch_ctrl->transaction_busy)
        {
            p_touch_ctrl->transaction_busy = true;
            close_available                = true;
        }

        FSP_CRITICAL_SECTION_EXIT;
        FSP_ERROR_RETURN(close_available, FSP_ERR_IN_USE);

        err = rm_emwin_rx_port_touch_enable(p_instance_ctrl, false);
    }

    /* Supported lower Close stops all activity and cannot fail for an opened instance. */
    (void) p_spi->p_api->close(p_spi->p_ctrl);

    if (NULL != p_instance_ctrl->p_touch_ctrl)
    {
        p_instance_ctrl->p_touch_ctrl->p_cfg = NULL;
    }

    p_instance_ctrl->open             = 0U;
    p_instance_ctrl->p_cfg            = NULL;
    p_instance_ctrl->transfer_pending = false;
    p_instance_ctrl->transfer_event   = SPI_EVENT_TRANSFER_ABORTED;
    p_instance_ctrl->p_touch_ctrl     = NULL;

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/***********************************************************************************************************************
 * Private functions
 **********************************************************************************************************************/

/* Reserve touch CS before the first frame. Successful transfers leave CS asserted until End. */
static fsp_err_t rm_emwin_rx_port_touch_transaction_begin (rm_emwin_rx_port_instance_ctrl_t * p_ctrl)
{
    FSP_ERROR_RETURN(!p_ctrl->p_touch_ctrl->transaction_faulted, FSP_ERR_TRANSFER_ABORTED);

    bool transaction_available = false;
    FSP_CRITICAL_SECTION_DEFINE;
    FSP_CRITICAL_SECTION_ENTER;
    if (!p_ctrl->p_touch_ctrl->transaction_active && !p_ctrl->p_touch_ctrl->transaction_busy &&
        !p_ctrl->p_touch_ctrl->transfer_pending && !p_ctrl->p_touch_ctrl->transaction_faulted)
    {
        p_ctrl->p_touch_ctrl->transaction_active = true;
        p_ctrl->p_touch_ctrl->transaction_busy   = true;
        transaction_available = true;
    }

    FSP_CRITICAL_SECTION_EXIT;
    FSP_ERROR_RETURN(transaction_available, FSP_ERR_IN_USE);

    fsp_err_t err = RM_EMWIN_RX_PORT_PinWrite(p_ctrl, p_ctrl->p_touch_ctrl->p_cfg->chip_select_pin, BSP_IO_LEVEL_LOW);
    if (FSP_SUCCESS != err)
    {
        /* Even a failed assertion may have changed GPIO state. Never expose it as a usable session. */
        p_ctrl->p_touch_ctrl->transaction_faulted = true;
        if (FSP_SUCCESS ==
            RM_EMWIN_RX_PORT_PinWrite(p_ctrl, p_ctrl->p_touch_ctrl->p_cfg->chip_select_pin, BSP_IO_LEVEL_HIGH))
        {
            p_ctrl->p_touch_ctrl->transaction_active = false;
        }
    }

    p_ctrl->p_touch_ctrl->transaction_busy = false;

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/* Callback completion ends each frame, not CS ownership. The caller keeps buffers alive until close on timeout. */
static fsp_err_t rm_emwin_rx_port_touch_transaction_transfer (rm_emwin_rx_port_instance_ctrl_t * p_ctrl,
                                                              uint8_t const                    * p_tx,
                                                              uint8_t                          * p_rx,
                                                              uint32_t                           length)
{
    FSP_ERROR_RETURN(!p_ctrl->p_touch_ctrl->transaction_faulted, FSP_ERR_TRANSFER_ABORTED);
    FSP_ERROR_RETURN(p_ctrl->p_touch_ctrl->transaction_active, FSP_ERR_NOT_ENABLED);

    bool transfer_available = false;
    FSP_CRITICAL_SECTION_DEFINE;
    FSP_CRITICAL_SECTION_ENTER;
    if (p_ctrl->p_touch_ctrl->transaction_active && !p_ctrl->p_touch_ctrl->transaction_busy &&
        !p_ctrl->p_touch_ctrl->transfer_pending && !p_ctrl->p_touch_ctrl->transaction_faulted)
    {
        p_ctrl->p_touch_ctrl->transaction_busy = true;
        transfer_available = true;
    }

    FSP_CRITICAL_SECTION_EXIT;
    FSP_ERROR_RETURN(transfer_available, FSP_ERR_IN_USE);

    spi_instance_t const * p_spi = p_ctrl->p_touch_ctrl->p_cfg->p_lower_lvl_spi;
    p_ctrl->p_touch_ctrl->transfer_event   = SPI_EVENT_TRANSFER_ABORTED;
    p_ctrl->p_touch_ctrl->transfer_pending = true;
    fsp_err_t err = p_spi->p_api->writeRead(p_spi->p_ctrl, p_tx, p_rx, length, SPI_BIT_WIDTH_8_BITS);
    if (FSP_SUCCESS == err)
    {
        err = rm_emwin_rx_port_touch_transfer_wait(p_ctrl);
    }

    if (FSP_SUCCESS != err)
    {
        p_ctrl->p_touch_ctrl->transaction_faulted = true;
        p_ctrl->p_touch_ctrl->transfer_pending    = false;

        /* Release best-effort but retain the fault: late SPI activity is not cancelled by the wait timeout. */
        if (FSP_SUCCESS ==
            RM_EMWIN_RX_PORT_PinWrite(p_ctrl, p_ctrl->p_touch_ctrl->p_cfg->chip_select_pin, BSP_IO_LEVEL_HIGH))
        {
            p_ctrl->p_touch_ctrl->transaction_active = false;
        }
    }

    p_ctrl->p_touch_ctrl->transaction_busy = false;

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/* Idempotent release. A fault remains latched until touch transport close, even after CS goes HIGH. */
static fsp_err_t rm_emwin_rx_port_touch_transaction_end (rm_emwin_rx_port_instance_ctrl_t * p_ctrl)
{
    bool release_available = false;
    FSP_CRITICAL_SECTION_DEFINE;
    FSP_CRITICAL_SECTION_ENTER;
    if (!p_ctrl->p_touch_ctrl->transaction_busy && !p_ctrl->p_touch_ctrl->transfer_pending)
    {
        p_ctrl->p_touch_ctrl->transaction_busy = true;
        release_available = true;
    }

    FSP_CRITICAL_SECTION_EXIT;
    FSP_ERROR_RETURN(release_available, FSP_ERR_IN_USE);

    fsp_err_t err = FSP_SUCCESS;
    if (p_ctrl->p_touch_ctrl->transaction_active || p_ctrl->p_touch_ctrl->transaction_faulted)
    {
        err = RM_EMWIN_RX_PORT_PinWrite(p_ctrl, p_ctrl->p_touch_ctrl->p_cfg->chip_select_pin, BSP_IO_LEVEL_HIGH);
        if (FSP_SUCCESS == err)
        {
            p_ctrl->p_touch_ctrl->transaction_active = false;
        }
        else
        {
            p_ctrl->p_touch_ctrl->transaction_faulted = true;
        }
    }

    p_ctrl->p_touch_ctrl->transaction_busy = false;

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

/* Open owns setup rollback. Close reserves touch first and calls disable only for a fully opened transport. */
static fsp_err_t rm_emwin_rx_port_touch_enable (rm_emwin_rx_port_instance_ctrl_t * p_ctrl, bool enable)
{
    rm_emwin_rx_port_touch_ctrl_t      * p_touch_ctrl = p_ctrl->p_touch_ctrl;
    rm_emwin_rx_port_touch_cfg_t const * p_touch      = p_touch_ctrl->p_cfg;
    fsp_err_t err = FSP_SUCCESS;

    if (enable)
    {
        spi_instance_t const * p_spi = p_touch->p_lower_lvl_spi;
        ioport_instance_t const * p_ioport = p_ctrl->p_cfg->p_ioport;

        err = p_spi->p_api->open(p_spi->p_ctrl, p_spi->p_cfg);
        FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

        err = p_spi->p_api->callbackSet(p_spi->p_ctrl, rm_emwin_rx_port_touch_spi_callback, p_ctrl, NULL);
        if (FSP_SUCCESS == err)
        {
            /* Open publishes its marker only after all touch setup has succeeded. */
            err = p_ioport->p_api->pinWrite(p_ioport->p_ctrl, p_touch->chip_select_pin, BSP_IO_LEVEL_HIGH);
        }

        if (FSP_SUCCESS != err)
        {
            /* Close only after this call's successful lower Open; preserve the setup error. */
            /* Supported lower Close stops all activity and cannot fail for an opened instance. */
            (void) p_spi->p_api->close(p_spi->p_ctrl);
            (void) p_ioport->p_api->pinWrite(p_ioport->p_ctrl, p_touch->chip_select_pin, BSP_IO_LEVEL_HIGH);
        }
    }
    else
    {
        spi_instance_t const * p_spi = p_touch->p_lower_lvl_spi;

        /* Supported lower Close stops all activity and cannot fail for an opened instance. */
        (void) p_spi->p_api->close(p_spi->p_ctrl);
        err = RM_EMWIN_RX_PORT_PinWrite(p_ctrl, p_touch->chip_select_pin, BSP_IO_LEVEL_HIGH);

        /* GPIO release is diagnostic: the stopped transport retains no fault or session ownership. */
        p_touch_ctrl->transfer_pending    = false;
        p_touch_ctrl->transfer_event      = SPI_EVENT_TRANSFER_ABORTED;
        p_touch_ctrl->transaction_active  = false;
        p_touch_ctrl->transaction_faulted = false;
        p_touch_ctrl->transaction_busy    = false;
    }

    FSP_ERROR_RETURN(FSP_SUCCESS == err, err);

    return FSP_SUCCESS;
}

#if RM_EMWIN_RX_PORT_CFG_PARAM_CHECKING_ENABLE
static fsp_err_t rm_emwin_rx_port_touch_cfg_validate (rm_emwin_rx_port_cfg_t const       * p_cfg,
                                                      rm_emwin_rx_port_touch_cfg_t const * p_touch_cfg)
{
    spi_instance_t const * p_spi;

    FSP_ASSERT(NULL != p_cfg);
    FSP_ASSERT(NULL != p_touch_cfg);

    p_spi = p_touch_cfg->p_lower_lvl_spi;
    FSP_ASSERT(NULL != p_spi);
    FSP_ERROR_RETURN((bsp_io_port_pin_t) UINT16_MAX != p_touch_cfg->chip_select_pin, FSP_ERR_INVALID_ARGUMENT);

    FSP_ASSERT(NULL != p_cfg->p_ioport);
    FSP_ASSERT(NULL != p_cfg->p_ioport->p_ctrl);
    FSP_ASSERT(NULL != p_cfg->p_ioport->p_api);
    FSP_ASSERT(NULL != p_cfg->p_ioport->p_api->pinWrite);

    FSP_ERROR_RETURN(p_touch_cfg->p_lower_lvl_spi != p_cfg->p_lower_lvl_spi, FSP_ERR_INVALID_ARGUMENT);
    if (p_cfg->use_chip_select_pin)
    {
        FSP_ERROR_RETURN(p_touch_cfg->chip_select_pin != p_cfg->chip_select_pin, FSP_ERR_INVALID_ARGUMENT);
    }

    return FSP_SUCCESS;
}

#endif

/*******************************************************************************************************************//**
 * @brief Waits for a touch SPI callback for the configured timeout.
 *
 * @param[in]  p_ctrl  Pointer to the control block for this instance.
 *
 * @retval FSP_SUCCESS              The touch SPI transfer completed successfully.
 * @retval FSP_ERR_TIMEOUT          The touch SPI callback was not received before the timeout.
 * @retval FSP_ERR_TRANSFER_ABORTED The touch SPI callback reported an error event.
 **********************************************************************************************************************/
static fsp_err_t rm_emwin_rx_port_touch_transfer_wait (rm_emwin_rx_port_instance_ctrl_t * p_ctrl)
{
    FSP_ERROR_RETURN(NULL != p_ctrl->p_touch_ctrl, FSP_ERR_NOT_ENABLED);

    uint32_t timeout_ms = RM_EMWIN_RX_PORT_TOUCH_TIMEOUT_MS;
    while (p_ctrl->p_touch_ctrl->transfer_pending && (timeout_ms > 0U))
    {
        uint32_t poll_count = RM_EMWIN_RX_PORT_MICROSECONDS_PER_MS / RM_EMWIN_RX_PORT_TRANSFER_POLL_DELAY_US;

        while (p_ctrl->p_touch_ctrl->transfer_pending && (poll_count > 0U))
        {
            R_BSP_SoftwareDelay(RM_EMWIN_RX_PORT_TRANSFER_POLL_DELAY_US, BSP_DELAY_UNITS_MICROSECONDS);
            poll_count--;
        }

        timeout_ms--;
    }

    if (p_ctrl->p_touch_ctrl->transfer_pending)
    {
        p_ctrl->p_touch_ctrl->transfer_pending = false;

        return FSP_ERR_TIMEOUT;
    }

    if (SPI_EVENT_TRANSFER_COMPLETE != p_ctrl->p_touch_ctrl->transfer_event)
    {
        return FSP_ERR_TRANSFER_ABORTED;
    }

    return FSP_SUCCESS;
}

/*******************************************************************************************************************//**
 * @brief Waits for the lower SPI callback for a bounded number of milliseconds.
 **********************************************************************************************************************/
fsp_err_t rm_emwin_rx_port_transfer_wait (rm_emwin_rx_port_instance_ctrl_t * p_ctrl, uint32_t timeout_ms)
{
    while (p_ctrl->transfer_pending && (timeout_ms > 0U))
    {
        uint32_t poll_count = RM_EMWIN_RX_PORT_MICROSECONDS_PER_MS / RM_EMWIN_RX_PORT_TRANSFER_POLL_DELAY_US;

        while (p_ctrl->transfer_pending && (poll_count > 0U))
        {
            R_BSP_SoftwareDelay(RM_EMWIN_RX_PORT_TRANSFER_POLL_DELAY_US, BSP_DELAY_UNITS_MICROSECONDS);
            poll_count--;
        }

        timeout_ms--;
    }

    if (p_ctrl->transfer_pending)
    {
        p_ctrl->transfer_pending = false;

        return FSP_ERR_TIMEOUT;
    }

    FSP_ERROR_RETURN(SPI_EVENT_TRANSFER_COMPLETE == p_ctrl->transfer_event, FSP_ERR_TRANSFER_ABORTED);

    return FSP_SUCCESS;
}

/***********************************************************************************************************************
 * SPI callback functions
 **********************************************************************************************************************/

/*******************************************************************************************************************//**
 * @brief Records the result of a lower SPI transfer.
 *
 * @param[in] p_args    Lower SPI callback arguments.
 **********************************************************************************************************************/
void rm_emwin_rx_port_spi_callback (spi_callback_args_t * p_args)
{
    if (NULL != p_args)
    {
        rm_emwin_rx_port_instance_ctrl_t * p_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_args->p_context;

        if ((NULL != p_ctrl) && p_ctrl->transfer_pending)
        {
            p_ctrl->transfer_event   = p_args->event;
            p_ctrl->transfer_pending = false;
        }
    }
}

/*******************************************************************************************************************//**
 * @brief Records the result of a touch SPI transfer.
 *
 * @param[in] p_args  Touch SPI callback arguments.
 **********************************************************************************************************************/
void rm_emwin_rx_port_touch_spi_callback (spi_callback_args_t * p_args)
{
    if ((NULL != p_args) && (NULL != p_args->p_context))
    {
        rm_emwin_rx_port_instance_ctrl_t * p_ctrl = (rm_emwin_rx_port_instance_ctrl_t *) p_args->p_context;
        if ((NULL != p_ctrl->p_touch_ctrl) && p_ctrl->p_touch_ctrl->transfer_pending)
        {
            p_ctrl->p_touch_ctrl->transfer_event   = p_args->event;
            p_ctrl->p_touch_ctrl->transfer_pending = false;
        }
    }
}

/*******************************************************************************************************************//**
 * @} (end addtogroup RM_EMWIN_RX_PORT)
 **********************************************************************************************************************/
