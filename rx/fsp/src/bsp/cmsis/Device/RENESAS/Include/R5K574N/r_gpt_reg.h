/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_GPT_REG_H
#define R_GPT_REG_H

/* =========================================================================================================================== */
/* ================                              Device Specific Cluster Section                              ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_clusters
 * @{
 */

/**
 * @brief R_GPT_HRPWM_HRREAR [HRREAR] (GTIOCn Pin Rising Edge Adjustment Registers)
 */
typedef struct
{
    union
    {
        __IOM uint16_t A;              /*!< (@ 0x00000000) GTIOCnA Pin Rising Edge Adjustment Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint16_t           : 9;
            __IOM uint16_t DLY : 7;    /*!< [6..0] Amount of Delay Select                                             */
#else
            __IOM uint16_t DLY : 7;    /*!< [6..0] Amount of Delay Select                                             */
            uint16_t           : 9;
#endif
        } A_b;
    };

    union
    {
        __IOM uint16_t B;              /*!< (@ 0x00000002) GTIOCnB Pin Rising Edge Adjustment Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint16_t           : 9;
            __IOM uint16_t DLY : 7;    /*!< [6..0] Amount of Delay Select                                             */
#else
            __IOM uint16_t DLY : 7;    /*!< [6..0] Amount of Delay Select                                             */
            uint16_t           : 9;
#endif
        } B_b;
    };
} R_GPT_HRPWM_HRREAR_Type;             /*!< Size = 4 (0x4)                                                            */

/** @} */ /* End of group Device_Peripheral_clusters */

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                         R_GPT_OPS                                         ================ */
/* =========================================================================================================================== */

/**
 * @brief General PWM Timer (R_GPT_OPS)
 */

typedef struct                         /*!< (@ 0x8742BF00) R_GPT_OPS Structure                                        */
{
    union
    {
        __IOM uint32_t OPSCR;          /*!< (@ 0x00000000) Output Phase Switching Control Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t NFCS  : 2;  /*!< [31..30] External Input Noise Filter Clock Select                         */
            __IOM uint32_t NFEN  : 1;  /*!< [29..29] External Input Noise Filter Enable                               */
            uint32_t             : 2;
            __IOM uint32_t GODF  : 1;  /*!< [26..26] Group Output Disable Function                                    */
            __IOM uint32_t GRP   : 2;  /*!< [25..24] Output Disabled Source Selection                                 */
            uint32_t             : 2;
            __IOM uint32_t ALIGN : 1;  /*!< [21..21] Input Phase Alignment                                            */
            __IOM uint32_t RV    : 1;  /*!< [20..20] Output Phase Rotation Direction Reversal Control                 */
            __IOM uint32_t INV   : 1;  /*!< [19..19] Output Phase Invert Control                                      */
            __IOM uint32_t N     : 1;  /*!< [18..18] Negative-Phase Output (N) Control                                */
            __IOM uint32_t P     : 1;  /*!< [17..17] Positive-Phase Output (P) Control                                */
            __IOM uint32_t FB    : 1;  /*!< [16..16] External Feedback Signal Enable                                  */
            uint32_t             : 7;
            __IOM uint32_t EN    : 1;  /*!< [8..8] Output Phase Enable                                                */
            uint32_t             : 1;
            __IM uint32_t W      : 1;  /*!< [6..6] Input W-Phase Monitor                                              */
            __IM uint32_t V      : 1;  /*!< [5..5] Input V-Phase Monitor                                              */
            __IM uint32_t U      : 1;  /*!< [4..4] Input U-Phase Monitor                                              */
            uint32_t             : 1;
            __IOM uint32_t WF    : 1;  /*!< [2..2] Input Phase Software Setting                                       */
            __IOM uint32_t VF    : 1;  /*!< [1..1] Input Phase Software Setting                                       */
            __IOM uint32_t UF    : 1;  /*!< [0..0] Input Phase Software Setting                                       */
#else
            __IOM uint32_t UF    : 1;  /*!< [0..0] Input Phase Software Setting                                       */
            __IOM uint32_t VF    : 1;  /*!< [1..1] Input Phase Software Setting                                       */
            __IOM uint32_t WF    : 1;  /*!< [2..2] Input Phase Software Setting                                       */
            uint32_t             : 1;
            __IM uint32_t U      : 1;  /*!< [4..4] Input U-Phase Monitor                                              */
            __IM uint32_t V      : 1;  /*!< [5..5] Input V-Phase Monitor                                              */
            __IM uint32_t W      : 1;  /*!< [6..6] Input W-Phase Monitor                                              */
            uint32_t             : 1;
            __IOM uint32_t EN    : 1;  /*!< [8..8] Output Phase Enable                                                */
            uint32_t             : 7;
            __IOM uint32_t FB    : 1;  /*!< [16..16] External Feedback Signal Enable                                  */
            __IOM uint32_t P     : 1;  /*!< [17..17] Positive-Phase Output (P) Control                                */
            __IOM uint32_t N     : 1;  /*!< [18..18] Negative-Phase Output (N) Control                                */
            __IOM uint32_t INV   : 1;  /*!< [19..19] Output Phase Invert Control                                      */
            __IOM uint32_t RV    : 1;  /*!< [20..20] Output Phase Rotation Direction Reversal Control                 */
            __IOM uint32_t ALIGN : 1;  /*!< [21..21] Input Phase Alignment                                            */
            uint32_t             : 2;
            __IOM uint32_t GRP   : 2;  /*!< [25..24] Output Disabled Source Selection                                 */
            __IOM uint32_t GODF  : 1;  /*!< [26..26] Group Output Disable Function                                    */
            uint32_t             : 2;
            __IOM uint32_t NFEN  : 1;  /*!< [29..29] External Input Noise Filter Enable                               */
            __IOM uint32_t NFCS  : 2;  /*!< [31..30] External Input Noise Filter Clock Select                         */
#endif
        } OPSCR_b;
    };
} R_GPT_OPS_Type;                      /*!< Size = 4 (0x4)                                                            */

/* =========================================================================================================================== */
/* ================                                        R_GPT_GTCLK                                        ================ */
/* =========================================================================================================================== */

/**
 * @brief General PWM Timer Clock Controller (R_GPT_GTCLK)
 */

typedef struct                         /*!< (@ 0x8742BF10) R_GPT_GTCLK Structure                                      */
{
    union
    {
        __IOM uint32_t GTCLKCR;        /*!< (@ 0x00000000) General PWM Timer Clock Control Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 31;
            __IOM uint32_t BPEN : 1;   /*!< [0..0] Synchronization Circuit Bypass Enable                              */
#else
            __IOM uint32_t BPEN : 1;   /*!< [0..0] Synchronization Circuit Bypass Enable                              */
            uint32_t            : 31;
#endif
        } GTCLKCR_b;
    };
} R_GPT_GTCLK_Type;                    /*!< Size = 4 (0x4)                                                            */

/* =========================================================================================================================== */
/* ================                                          R_GPT0                                           ================ */
/* =========================================================================================================================== */

/**
 * @brief General PWM Timer 4 (R_GPT0)
 */

typedef struct                         /*!< (@ 0x8742C000) R_GPT0 Structure                                           */
{
    union
    {
        __IOM uint32_t GTWP;           /*!< (@ 0x00000000) General PWM Timer Write-Protection Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 16;
            __IOM uint32_t PRKEY : 8;  /*!< [15..8] GTWP Key Code                                                     */
            uint32_t             : 3;
            __IOM uint32_t CMNWP : 1;  /*!< [4..4] Common Register Write Disabled                                     */
            __IOM uint32_t CLRWP : 1;  /*!< [3..3] GTCLR.CCLR Bit Write Disabled                                      */
            __IOM uint32_t STPWP : 1;  /*!< [2..2] GTSTP.CSTOP Bit Write Disabled                                     */
            __IOM uint32_t STRWP : 1;  /*!< [1..1] GTSTR.CSTRT Bit Write Disabled                                     */
            __IOM uint32_t WP    : 1;  /*!< [0..0] Register Write Disable                                             */
#else
            __IOM uint32_t WP    : 1;  /*!< [0..0] Register Write Disable                                             */
            __IOM uint32_t STRWP : 1;  /*!< [1..1] GTSTR.CSTRT Bit Write Disabled                                     */
            __IOM uint32_t STPWP : 1;  /*!< [2..2] GTSTP.CSTOP Bit Write Disabled                                     */
            __IOM uint32_t CLRWP : 1;  /*!< [3..3] GTCLR.CCLR Bit Write Disabled                                      */
            __IOM uint32_t CMNWP : 1;  /*!< [4..4] Common Register Write Disabled                                     */
            uint32_t             : 3;
            __IOM uint32_t PRKEY : 8;  /*!< [15..8] GTWP Key Code                                                     */
            uint32_t             : 16;
#endif
        } GTWP_b;
    };

    union
    {
        __IOM uint32_t GTSTR;          /*!< (@ 0x00000004) General PWM Timer Software Start Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 16;
            __IOM uint32_t CSTRT15 : 1; /*!< [15..15] Channel 15 Count Start                                           */
            __IOM uint32_t CSTRT14 : 1; /*!< [14..14] Channel 14 Count Start                                           */
            __IOM uint32_t CSTRT13 : 1; /*!< [13..13] Channel 13 Count Start                                           */
            __IOM uint32_t CSTRT12 : 1; /*!< [12..12] Channel 12 Count Start                                           */
            __IOM uint32_t CSTRT11 : 1; /*!< [11..11] Channel 11 Count Start                                           */
            __IOM uint32_t CSTRT10 : 1; /*!< [10..10] Channel 10 Count Start                                           */
            __IOM uint32_t CSTRT9  : 1; /*!< [9..9] Channel 9 Count Start                                              */
            __IOM uint32_t CSTRT8  : 1; /*!< [8..8] Channel 8 Count Start                                              */
            __IOM uint32_t CSTRT7  : 1; /*!< [7..7] Channel 7 Count Start                                              */
            __IOM uint32_t CSTRT6  : 1; /*!< [6..6] Channel 6 Count Start                                              */
            __IOM uint32_t CSTRT5  : 1; /*!< [5..5] Channel 5 Count Start                                              */
            __IOM uint32_t CSTRT4  : 1; /*!< [4..4] Channel 4 Count Start                                              */
            __IOM uint32_t CSTRT3  : 1; /*!< [3..3] Channel 3 Count Start                                              */
            __IOM uint32_t CSTRT2  : 1; /*!< [2..2] Channel 2 Count Start                                              */
            __IOM uint32_t CSTRT1  : 1; /*!< [1..1] Channel 1 Count Start                                              */
            __IOM uint32_t CSTRT0  : 1; /*!< [0..0] Channel 0 Count Start                                              */
#else
            __IOM uint32_t CSTRT0  : 1; /*!< [0..0] Channel 0 Count Start                                              */
            __IOM uint32_t CSTRT1  : 1; /*!< [1..1] Channel 1 Count Start                                              */
            __IOM uint32_t CSTRT2  : 1; /*!< [2..2] Channel 2 Count Start                                              */
            __IOM uint32_t CSTRT3  : 1; /*!< [3..3] Channel 3 Count Start                                              */
            __IOM uint32_t CSTRT4  : 1; /*!< [4..4] Channel 4 Count Start                                              */
            __IOM uint32_t CSTRT5  : 1; /*!< [5..5] Channel 5 Count Start                                              */
            __IOM uint32_t CSTRT6  : 1; /*!< [6..6] Channel 6 Count Start                                              */
            __IOM uint32_t CSTRT7  : 1; /*!< [7..7] Channel 7 Count Start                                              */
            __IOM uint32_t CSTRT8  : 1; /*!< [8..8] Channel 8 Count Start                                              */
            __IOM uint32_t CSTRT9  : 1; /*!< [9..9] Channel 9 Count Start                                              */
            __IOM uint32_t CSTRT10 : 1; /*!< [10..10] Channel 10 Count Start                                           */
            __IOM uint32_t CSTRT11 : 1; /*!< [11..11] Channel 11 Count Start                                           */
            __IOM uint32_t CSTRT12 : 1; /*!< [12..12] Channel 12 Count Start                                           */
            __IOM uint32_t CSTRT13 : 1; /*!< [13..13] Channel 13 Count Start                                           */
            __IOM uint32_t CSTRT14 : 1; /*!< [14..14] Channel 14 Count Start                                           */
            __IOM uint32_t CSTRT15 : 1; /*!< [15..15] Channel 15 Count Start                                           */
            uint32_t               : 16;
#endif
        } GTSTR_b;
    };

    union
    {
        __IOM uint32_t GTSTP;          /*!< (@ 0x00000008) General PWM Timer Software Stop Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 16;
            __IOM uint32_t CSTOP15 : 1; /*!< [15..15] Channel 15 Count Stop                                            */
            __IOM uint32_t CSTOP14 : 1; /*!< [14..14] Channel 14 Count Stop                                            */
            __IOM uint32_t CSTOP13 : 1; /*!< [13..13] Channel 13 Count Stop                                            */
            __IOM uint32_t CSTOP12 : 1; /*!< [12..12] Channel 12 Count Stop                                            */
            __IOM uint32_t CSTOP11 : 1; /*!< [11..11] Channel 11 Count Stop                                            */
            __IOM uint32_t CSTOP10 : 1; /*!< [10..10] Channel 10 Count Stop                                            */
            __IOM uint32_t CSTOP9  : 1; /*!< [9..9] Channel 9 Count Stop                                               */
            __IOM uint32_t CSTOP8  : 1; /*!< [8..8] Channel 8 Count Stop                                               */
            __IOM uint32_t CSTOP7  : 1; /*!< [7..7] Channel 7 Count Stop                                               */
            __IOM uint32_t CSTOP6  : 1; /*!< [6..6] Channel 6 Count Stop                                               */
            __IOM uint32_t CSTOP5  : 1; /*!< [5..5] Channel 5 Count Stop                                               */
            __IOM uint32_t CSTOP4  : 1; /*!< [4..4] Channel 4 Count Stop                                               */
            __IOM uint32_t CSTOP3  : 1; /*!< [3..3] Channel 3 Count Stop                                               */
            __IOM uint32_t CSTOP2  : 1; /*!< [2..2] Channel 2 Count Stop                                               */
            __IOM uint32_t CSTOP1  : 1; /*!< [1..1] Channel 1 Count Stop                                               */
            __IOM uint32_t CSTOP0  : 1; /*!< [0..0] Channel 0 Count Stop                                               */
#else
            __IOM uint32_t CSTOP0  : 1; /*!< [0..0] Channel 0 Count Stop                                               */
            __IOM uint32_t CSTOP1  : 1; /*!< [1..1] Channel 1 Count Stop                                               */
            __IOM uint32_t CSTOP2  : 1; /*!< [2..2] Channel 2 Count Stop                                               */
            __IOM uint32_t CSTOP3  : 1; /*!< [3..3] Channel 3 Count Stop                                               */
            __IOM uint32_t CSTOP4  : 1; /*!< [4..4] Channel 4 Count Stop                                               */
            __IOM uint32_t CSTOP5  : 1; /*!< [5..5] Channel 5 Count Stop                                               */
            __IOM uint32_t CSTOP6  : 1; /*!< [6..6] Channel 6 Count Stop                                               */
            __IOM uint32_t CSTOP7  : 1; /*!< [7..7] Channel 7 Count Stop                                               */
            __IOM uint32_t CSTOP8  : 1; /*!< [8..8] Channel 8 Count Stop                                               */
            __IOM uint32_t CSTOP9  : 1; /*!< [9..9] Channel 9 Count Stop                                               */
            __IOM uint32_t CSTOP10 : 1; /*!< [10..10] Channel 10 Count Stop                                            */
            __IOM uint32_t CSTOP11 : 1; /*!< [11..11] Channel 11 Count Stop                                            */
            __IOM uint32_t CSTOP12 : 1; /*!< [12..12] Channel 12 Count Stop                                            */
            __IOM uint32_t CSTOP13 : 1; /*!< [13..13] Channel 13 Count Stop                                            */
            __IOM uint32_t CSTOP14 : 1; /*!< [14..14] Channel 14 Count Stop                                            */
            __IOM uint32_t CSTOP15 : 1; /*!< [15..15] Channel 15 Count Stop                                            */
            uint32_t               : 16;
#endif
        } GTSTP_b;
    };

    union
    {
        __OM uint32_t GTCLR;           /*!< (@ 0x0000000C) General PWM Timer Software Clear Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 16;
            __OM uint32_t CCLR15 : 1;  /*!< [15..15] Channel 15 Counter Clear                                         */
            __OM uint32_t CCLR14 : 1;  /*!< [14..14] Channel 14 Counter Clear                                         */
            __OM uint32_t CCLR13 : 1;  /*!< [13..13] Channel 13 Counter Clear                                         */
            __OM uint32_t CCLR12 : 1;  /*!< [12..12] Channel 12 Counter Clear                                         */
            __OM uint32_t CCLR11 : 1;  /*!< [11..11] Channel 11 Counter Clear                                         */
            __OM uint32_t CCLR10 : 1;  /*!< [10..10] Channel 10 Counter Clear                                         */
            __OM uint32_t CCLR9  : 1;  /*!< [9..9] Channel 9 Counter Clear                                            */
            __OM uint32_t CCLR8  : 1;  /*!< [8..8] Channel 8 Counter Clear                                            */
            __OM uint32_t CCLR7  : 1;  /*!< [7..7] Channel 7 Counter Clear                                            */
            __OM uint32_t CCLR6  : 1;  /*!< [6..6] Channel 6 Counter Clear                                            */
            __OM uint32_t CCLR5  : 1;  /*!< [5..5] Channel 5 Counter Clear                                            */
            __OM uint32_t CCLR4  : 1;  /*!< [4..4] Channel 4 Counter Clear                                            */
            __OM uint32_t CCLR3  : 1;  /*!< [3..3] Channel 3 Counter Clear                                            */
            __OM uint32_t CCLR2  : 1;  /*!< [2..2] Channel 2 Counter Clear                                            */
            __OM uint32_t CCLR1  : 1;  /*!< [1..1] Channel 1 Counter Clear                                            */
            __OM uint32_t CCLR0  : 1;  /*!< [0..0] Channel 0 Counter Clear                                            */
#else
            __OM uint32_t CCLR0  : 1;  /*!< [0..0] Channel 0 Counter Clear                                            */
            __OM uint32_t CCLR1  : 1;  /*!< [1..1] Channel 1 Counter Clear                                            */
            __OM uint32_t CCLR2  : 1;  /*!< [2..2] Channel 2 Counter Clear                                            */
            __OM uint32_t CCLR3  : 1;  /*!< [3..3] Channel 3 Counter Clear                                            */
            __OM uint32_t CCLR4  : 1;  /*!< [4..4] Channel 4 Counter Clear                                            */
            __OM uint32_t CCLR5  : 1;  /*!< [5..5] Channel 5 Counter Clear                                            */
            __OM uint32_t CCLR6  : 1;  /*!< [6..6] Channel 6 Counter Clear                                            */
            __OM uint32_t CCLR7  : 1;  /*!< [7..7] Channel 7 Counter Clear                                            */
            __OM uint32_t CCLR8  : 1;  /*!< [8..8] Channel 8 Counter Clear                                            */
            __OM uint32_t CCLR9  : 1;  /*!< [9..9] Channel 9 Counter Clear                                            */
            __OM uint32_t CCLR10 : 1;  /*!< [10..10] Channel 10 Counter Clear                                         */
            __OM uint32_t CCLR11 : 1;  /*!< [11..11] Channel 11 Counter Clear                                         */
            __OM uint32_t CCLR12 : 1;  /*!< [12..12] Channel 12 Counter Clear                                         */
            __OM uint32_t CCLR13 : 1;  /*!< [13..13] Channel 13 Counter Clear                                         */
            __OM uint32_t CCLR14 : 1;  /*!< [14..14] Channel 14 Counter Clear                                         */
            __OM uint32_t CCLR15 : 1;  /*!< [15..15] Channel 15 Counter Clear                                         */
            uint32_t             : 16;
#endif
        } GTCLR_b;
    };

    union
    {
        __IOM uint32_t GTSSR;          /*!< (@ 0x00000010) General PWM Timer Start Source Select Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CSTRT    : 1; /*!< [31..31] Software Source Count Start Enable                               */
            uint32_t                : 7;
            __IOM uint32_t SSELCH   : 1; /*!< [23..23] ELCH Event Source Count Start Enable                             */
            __IOM uint32_t SSELCG   : 1; /*!< [22..22] ELCG Event Source Count Start Enable                             */
            __IOM uint32_t SSELCF   : 1; /*!< [21..21] ELCF Event Source Count Start Enable                             */
            __IOM uint32_t SSELCE   : 1; /*!< [20..20] ELCE Event Source Count Start Enable                             */
            __IOM uint32_t SSELCD   : 1; /*!< [19..19] ELCD Event Source Count Start Enable                             */
            __IOM uint32_t SSELCC   : 1; /*!< [18..18] ELCC Event Source Count Start Enable                             */
            __IOM uint32_t SSELCB   : 1; /*!< [17..17] ELCB Event Source Count Start Enable                             */
            __IOM uint32_t SSELCA   : 1; /*!< [16..16] ELCA Event Source Count Start Enable                             */
            __IOM uint32_t SSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t SSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t SSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t SSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t SSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t SSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t SSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t SSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t SSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t SSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t SSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t SSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t SSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t SSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t SSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t SSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t SSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t SSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t SSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t SSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t SSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t SSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t SSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t SSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t SSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t SSELCA   : 1; /*!< [16..16] ELCA Event Source Count Start Enable                             */
            __IOM uint32_t SSELCB   : 1; /*!< [17..17] ELCB Event Source Count Start Enable                             */
            __IOM uint32_t SSELCC   : 1; /*!< [18..18] ELCC Event Source Count Start Enable                             */
            __IOM uint32_t SSELCD   : 1; /*!< [19..19] ELCD Event Source Count Start Enable                             */
            __IOM uint32_t SSELCE   : 1; /*!< [20..20] ELCE Event Source Count Start Enable                             */
            __IOM uint32_t SSELCF   : 1; /*!< [21..21] ELCF Event Source Count Start Enable                             */
            __IOM uint32_t SSELCG   : 1; /*!< [22..22] ELCG Event Source Count Start Enable                             */
            __IOM uint32_t SSELCH   : 1; /*!< [23..23] ELCH Event Source Count Start Enable                             */
            uint32_t                : 7;
            __IOM uint32_t CSTRT    : 1; /*!< [31..31] Software Source Count Start Enable                               */
#endif
        } GTSSR_b;
    };

    union
    {
        __IOM uint32_t GTPSR;          /*!< (@ 0x00000014) General PWM Timer Stop Source Select Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CSTOP    : 1; /*!< [31..31] Software Source Count Stop Enable                                */
            uint32_t                : 7;
            __IOM uint32_t PSELCH   : 1; /*!< [23..23] ELCH Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCG   : 1; /*!< [22..22] ELCG Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCF   : 1; /*!< [21..21] ELCF Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCE   : 1; /*!< [20..20] ELCE Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCD   : 1; /*!< [19..19] ELCD Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCC   : 1; /*!< [18..18] ELCC Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCB   : 1; /*!< [17..17] ELCB Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCA   : 1; /*!< [16..16] ELCA Event Source Count Stop Enable                              */
            __IOM uint32_t PSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t PSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t PSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t PSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t PSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t PSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t PSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t PSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t PSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t PSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t PSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t PSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t PSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t PSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t PSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t PSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t PSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t PSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t PSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t PSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t PSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t PSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t PSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t PSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t PSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t PSELCA   : 1; /*!< [16..16] ELCA Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCB   : 1; /*!< [17..17] ELCB Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCC   : 1; /*!< [18..18] ELCC Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCD   : 1; /*!< [19..19] ELCD Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCE   : 1; /*!< [20..20] ELCE Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCF   : 1; /*!< [21..21] ELCF Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCG   : 1; /*!< [22..22] ELCG Event Source Count Stop Enable                              */
            __IOM uint32_t PSELCH   : 1; /*!< [23..23] ELCH Event Source Count Stop Enable                              */
            uint32_t                : 7;
            __IOM uint32_t CSTOP    : 1; /*!< [31..31] Software Source Count Stop Enable                                */
#endif
        } GTPSR_b;
    };

    union
    {
        __IOM uint32_t GTCSR;          /*!< (@ 0x00000018) General PWM Timer Clear Source Select Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CCLR   : 1;   /*!< [31..31] Software Source Counter Clear Enable                             */
            uint32_t              : 3;
            __IOM uint32_t CP1CCE : 1;   /*!< [27..27] Complementary PWM Mode 1 Crest Source Counter Clear
                                          *   Enable                                                                    */
            __IOM uint32_t CSCMSC : 3;   /*!< [26..24] Compare Match/Input Capture/Synchronous Counter Clearing
                                          *   Source Counter Clear Enable                                               */
            __IOM uint32_t CSELCH   : 1; /*!< [23..23] ELCH Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCG   : 1; /*!< [22..22] ELCG Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCF   : 1; /*!< [21..21] ELCF Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCE   : 1; /*!< [20..20] ELCE Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCD   : 1; /*!< [19..19] ELCD Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCC   : 1; /*!< [18..18] ELCC Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCB   : 1; /*!< [17..17] ELCB Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCA   : 1; /*!< [16..16] ELCA Event Source Counter Clear Enable                           */
            __IOM uint32_t CSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t CSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t CSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t CSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t CSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t CSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t CSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t CSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t CSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t CSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t CSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t CSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t CSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t CSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t CSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t CSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t CSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t CSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t CSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t CSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t CSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t CSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t CSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t CSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t CSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t CSELCA   : 1; /*!< [16..16] ELCA Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCB   : 1; /*!< [17..17] ELCB Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCC   : 1; /*!< [18..18] ELCC Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCD   : 1; /*!< [19..19] ELCD Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCE   : 1; /*!< [20..20] ELCE Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCF   : 1; /*!< [21..21] ELCF Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCG   : 1; /*!< [22..22] ELCG Event Source Counter Clear Enable                           */
            __IOM uint32_t CSELCH   : 1; /*!< [23..23] ELCH Event Source Counter Clear Enable                           */
            __IOM uint32_t CSCMSC   : 3; /*!< [26..24] Compare Match/Input Capture/Synchronous Counter Clearing
                                          *   Source Counter Clear Enable                                               */
            __IOM uint32_t CP1CCE : 1;   /*!< [27..27] Complementary PWM Mode 1 Crest Source Counter Clear
                                          *   Enable                                                                    */
            uint32_t            : 3;
            __IOM uint32_t CCLR : 1;     /*!< [31..31] Software Source Counter Clear Enable                             */
#endif
        } GTCSR_b;
    };

    union
    {
        __IOM uint32_t GTUPSR;         /*!< (@ 0x0000001C) General PWM Timer Count-Up Source Select Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 4;
            __IOM uint32_t USILVL   : 4; /*!< [27..24] External Input Level Source Count-Up Enable                      */
            __IOM uint32_t USELCH   : 1; /*!< [23..23] ELCH Event Source Count-Up Enable                                */
            __IOM uint32_t USELCG   : 1; /*!< [22..22] ELCG Event Source Count-Up Enable                                */
            __IOM uint32_t USELCF   : 1; /*!< [21..21] ELCF Event Source Count-Up Enable                                */
            __IOM uint32_t USELCE   : 1; /*!< [20..20] ELCE Event Source Count-Up Enable                                */
            __IOM uint32_t USELCD   : 1; /*!< [19..19] ELCD Event Source Count-Up Enable                                */
            __IOM uint32_t USELCC   : 1; /*!< [18..18] ELCC Event Source Count-Up Enable                                */
            __IOM uint32_t USELCB   : 1; /*!< [17..17] ELCB Event Source Count-Up Enable                                */
            __IOM uint32_t USELCA   : 1; /*!< [16..16] ELCA Event Source Count-Up Enable                                */
            __IOM uint32_t USCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t USCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t USCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t USCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t USGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t USGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t USGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t USGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t USGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t USGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t USGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t USGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t USGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t USGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t USGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t USGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t USGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t USGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t USGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t USGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t USCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t USCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t USCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t USCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t USCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t USELCA   : 1; /*!< [16..16] ELCA Event Source Count-Up Enable                                */
            __IOM uint32_t USELCB   : 1; /*!< [17..17] ELCB Event Source Count-Up Enable                                */
            __IOM uint32_t USELCC   : 1; /*!< [18..18] ELCC Event Source Count-Up Enable                                */
            __IOM uint32_t USELCD   : 1; /*!< [19..19] ELCD Event Source Count-Up Enable                                */
            __IOM uint32_t USELCE   : 1; /*!< [20..20] ELCE Event Source Count-Up Enable                                */
            __IOM uint32_t USELCF   : 1; /*!< [21..21] ELCF Event Source Count-Up Enable                                */
            __IOM uint32_t USELCG   : 1; /*!< [22..22] ELCG Event Source Count-Up Enable                                */
            __IOM uint32_t USELCH   : 1; /*!< [23..23] ELCH Event Source Count-Up Enable                                */
            __IOM uint32_t USILVL   : 4; /*!< [27..24] External Input Level Source Count-Up Enable                      */
            uint32_t                : 4;
#endif
        } GTUPSR_b;
    };

    union
    {
        __IOM uint32_t GTDNSR;         /*!< (@ 0x00000020) General PWM Timer Count-Down Source Select Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 4;
            __IOM uint32_t DSILVL   : 4; /*!< [27..24] External Input Level Source Count-Down Enable                    */
            __IOM uint32_t DSELCH   : 1; /*!< [23..23] ELCH Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCG   : 1; /*!< [22..22] ELCG Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCF   : 1; /*!< [21..21] ELCF Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCE   : 1; /*!< [20..20] ELCE Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCD   : 1; /*!< [19..19] ELCD Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCC   : 1; /*!< [18..18] ELCC Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCB   : 1; /*!< [17..17] ELCB Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCA   : 1; /*!< [16..16] ELCA Event Source Count-Down Enable                              */
            __IOM uint32_t DSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t DSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t DSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t DSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t DSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t DSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t DSGTRGCF : 1; /*!< [5..5] GTETRGC signal edge select bit                                     */
            __IOM uint32_t DSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t DSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t DSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t DSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t DSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t DSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t DSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t DSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t DSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t DSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t DSGTRGCF : 1; /*!< [5..5] GTETRGC signal edge select bit                                     */
            __IOM uint32_t DSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t DSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t DSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t DSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t DSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t DSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t DSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t DSELCA   : 1; /*!< [16..16] ELCA Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCB   : 1; /*!< [17..17] ELCB Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCC   : 1; /*!< [18..18] ELCC Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCD   : 1; /*!< [19..19] ELCD Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCE   : 1; /*!< [20..20] ELCE Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCF   : 1; /*!< [21..21] ELCF Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCG   : 1; /*!< [22..22] ELCG Event Source Count-Down Enable                              */
            __IOM uint32_t DSELCH   : 1; /*!< [23..23] ELCH Event Source Count-Down Enable                              */
            __IOM uint32_t DSILVL   : 4; /*!< [27..24] External Input Level Source Count-Down Enable                    */
            uint32_t                : 4;
#endif
        } GTDNSR_b;
    };

    union
    {
        __IOM uint32_t GTICASR;        /*!< (@ 0x00000024) General PWM Timer Input Capture Source Select
                                        *                  Register A                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 7;
            __IOM uint32_t ASOC     : 1; /*!< [24..24] Other Channel Source GTCCRA Input Capture Enable                 */
            __IOM uint32_t ASELCH   : 1; /*!< [23..23] ELCH Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCG   : 1; /*!< [22..22] ELCG Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCF   : 1; /*!< [21..21] ELCF Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCE   : 1; /*!< [20..20] ELCE Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCD   : 1; /*!< [19..19] ELCD Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCC   : 1; /*!< [18..18] ELCC Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCB   : 1; /*!< [17..17] ELCB Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCA   : 1; /*!< [16..16] ELCA Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t ASCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t ASCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t ASCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t ASGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t ASGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t ASGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t ASGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t ASGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t ASGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t ASGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t ASGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t ASGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t ASGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t ASGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t ASGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t ASGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t ASGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t ASGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t ASGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t ASCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t ASCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t ASCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t ASCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t ASCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t ASELCA   : 1; /*!< [16..16] ELCA Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCB   : 1; /*!< [17..17] ELCB Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCC   : 1; /*!< [18..18] ELCC Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCD   : 1; /*!< [19..19] ELCD Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCE   : 1; /*!< [20..20] ELCE Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCF   : 1; /*!< [21..21] ELCF Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCG   : 1; /*!< [22..22] ELCG Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASELCH   : 1; /*!< [23..23] ELCH Event Source GTCCRA Input Capture Enable                    */
            __IOM uint32_t ASOC     : 1; /*!< [24..24] Other Channel Source GTCCRA Input Capture Enable                 */
            uint32_t                : 7;
#endif
        } GTICASR_b;
    };

    union
    {
        __IOM uint32_t GTICBSR;        /*!< (@ 0x00000028) General PWM Timer Input Capture Source Select
                                        *                  Register B                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 7;
            __IOM uint32_t BSOC     : 1; /*!< [24..24] Other Channel Source GTCCRB Input Capture Enable                 */
            __IOM uint32_t BSELCH   : 1; /*!< [23..23] ELCH Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCG   : 1; /*!< [22..22] ELCG Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCF   : 1; /*!< [21..21] ELCF Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCE   : 1; /*!< [20..20] ELCE Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCD   : 1; /*!< [19..19] ELCD Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCC   : 1; /*!< [18..18] ELCC Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCB   : 1; /*!< [17..17] ELCB Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCA   : 1; /*!< [16..16] ELCA Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t BSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t BSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t BSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t BSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t BSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t BSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t BSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t BSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t BSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t BSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t BSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t BSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t BSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t BSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t BSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t BSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t BSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t BSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t BSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t BSCARBL  : 1; /*!< [8..8] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t BSCARBH  : 1; /*!< [9..9] GTIOCnA Signal Rising Edge Applying Condition Select               */
            __IOM uint32_t BSCAFBL  : 1; /*!< [10..10] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCAFBH  : 1; /*!< [11..11] GTIOCnA Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCBRAL  : 1; /*!< [12..12] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t BSCBRAH  : 1; /*!< [13..13] GTIOCnB Signal Rising Edge Applying Condition Select             */
            __IOM uint32_t BSCBFAL  : 1; /*!< [14..14] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSCBFAH  : 1; /*!< [15..15] GTIOCnB Signal Falling Edge Applying Condition Select            */
            __IOM uint32_t BSELCA   : 1; /*!< [16..16] ELCA Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCB   : 1; /*!< [17..17] ELCB Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCC   : 1; /*!< [18..18] ELCC Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCD   : 1; /*!< [19..19] ELCD Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCE   : 1; /*!< [20..20] ELCE Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCF   : 1; /*!< [21..21] ELCF Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCG   : 1; /*!< [22..22] ELCG Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSELCH   : 1; /*!< [23..23] ELCH Event Source GTCCRB Input Capture Enable                    */
            __IOM uint32_t BSOC     : 1; /*!< [24..24] Other Channel Source GTCCRB Input Capture Enable                 */
            uint32_t                : 7;
#endif
        } GTICBSR_b;
    };

    union
    {
        __IOM uint32_t GTCR;           /*!< (@ 0x0000002C) General PWM Timer Control Register                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t SWMD    : 3; /*!< [31..29] Switch Mode Select                                               */
            __IOM uint32_t CKEG    : 2; /*!< [28..27] Clock Edge Select                                                */
            __IOM uint32_t TPCS    : 4; /*!< [26..23] Timer Prescaler Select                                           */
            uint32_t               : 3;
            __IOM uint32_t MD      : 4; /*!< [19..16] Mode Select                                                      */
            __IOM uint32_t SSCEN   : 1; /*!< [15..15] Synchronous Set/Clear Enable                                     */
            uint32_t               : 3;
            __IOM uint32_t SSCGRP  : 2; /*!< [11..10] Synchronous Set/Clear Group Select                               */
            __IOM uint32_t SCGTIOC : 1; /*!< [9..9] GTIOC Input Source Synchronous Clear Enable                        */
            __IOM uint32_t ICDS    : 1; /*!< [8..8] Input Capture Operation Select at Count Stop                       */
            uint32_t               : 2;
            __IOM uint32_t BINV    : 1; /*!< [5..5] GTIOCnB Input/Output Pin Polarity Reversal Control                 */
            __IOM uint32_t AINV    : 1; /*!< [4..4] GTIOCnA Input/Output Pin Polarity Reversal Control                 */
            uint32_t               : 3;
            __IOM uint32_t CST     : 1; /*!< [0..0] Count Start                                                        */
#else
            __IOM uint32_t CST     : 1; /*!< [0..0] Count Start                                                        */
            uint32_t               : 3;
            __IOM uint32_t AINV    : 1; /*!< [4..4] GTIOCnA Input/Output Pin Polarity Reversal Control                 */
            __IOM uint32_t BINV    : 1; /*!< [5..5] GTIOCnB Input/Output Pin Polarity Reversal Control                 */
            uint32_t               : 2;
            __IOM uint32_t ICDS    : 1; /*!< [8..8] Input Capture Operation Select at Count Stop                       */
            __IOM uint32_t SCGTIOC : 1; /*!< [9..9] GTIOC Input Source Synchronous Clear Enable                        */
            __IOM uint32_t SSCGRP  : 2; /*!< [11..10] Synchronous Set/Clear Group Select                               */
            uint32_t               : 3;
            __IOM uint32_t SSCEN   : 1; /*!< [15..15] Synchronous Set/Clear Enable                                     */
            __IOM uint32_t MD      : 4; /*!< [19..16] Mode Select                                                      */
            uint32_t               : 3;
            __IOM uint32_t TPCS    : 4; /*!< [26..23] Timer Prescaler Select                                           */
            __IOM uint32_t CKEG    : 2; /*!< [28..27] Clock Edge Select                                                */
            __IOM uint32_t SWMD    : 3; /*!< [31..29] Switch Mode Select                                               */
#endif
        } GTCR_b;
    };

    union
    {
        __IOM uint32_t GTUDDTYC;       /*!< (@ 0x00000030) General PWM Timer Count Direction and Duty Setting
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 3;
            __IOM uint32_t OABDTYT : 1; /*!< [28..28] GTIOCnA,B pin output 0%/100% duty setting reflection
                                         *   timing setting                                                            */
            __IOM uint32_t OBDTYR : 1;  /*!< [27..27] Output after Release of GTIOCnB Pin Output 0%/100%
                                         *   Duty Cycle Settings                                                       */
            __IOM uint32_t OBDTYF : 1;  /*!< [26..26] GTIOCnB Pin Output Duty Forced Setting                           */
            __IOM uint32_t OBDTY  : 2;  /*!< [25..24] GTIOCnB Pin Output Duty Setting                                  */
            uint32_t              : 4;
            __IOM uint32_t OADTYR : 1;  /*!< [19..19] Output after Release of GTIOCnA Pin Output 0%/100%
                                         *   Duty Cycle Settings                                                       */
            __IOM uint32_t OADTYF : 1;  /*!< [18..18] GTIOCnA Pin Output Duty Forced Setting                           */
            __IOM uint32_t OADTY  : 2;  /*!< [17..16] GTIOCnA Pin Output Duty Setting                                  */
            uint32_t              : 14;
            __IOM uint32_t UDF    : 1;  /*!< [1..1] Forcible Count Direction Setting                                   */
            __IOM uint32_t UD     : 1;  /*!< [0..0] Count Direction Setting                                            */
#else
            __IOM uint32_t UD     : 1;  /*!< [0..0] Count Direction Setting                                            */
            __IOM uint32_t UDF    : 1;  /*!< [1..1] Forcible Count Direction Setting                                   */
            uint32_t              : 14;
            __IOM uint32_t OADTY  : 2;  /*!< [17..16] GTIOCnA Pin Output Duty Setting                                  */
            __IOM uint32_t OADTYF : 1;  /*!< [18..18] GTIOCnA Pin Output Duty Forced Setting                           */
            __IOM uint32_t OADTYR : 1;  /*!< [19..19] Output after Release of GTIOCnA Pin Output 0%/100%
                                         *   Duty Cycle Settings                                                       */
            uint32_t              : 4;
            __IOM uint32_t OBDTY  : 2;  /*!< [25..24] GTIOCnB Pin Output Duty Setting                                  */
            __IOM uint32_t OBDTYF : 1;  /*!< [26..26] GTIOCnB Pin Output Duty Forced Setting                           */
            __IOM uint32_t OBDTYR : 1;  /*!< [27..27] Output after Release of GTIOCnB Pin Output 0%/100%
                                         *   Duty Cycle Settings                                                       */
            __IOM uint32_t OABDTYT : 1; /*!< [28..28] GTIOCnA,B pin output 0%/100% duty setting reflection
                                         *   timing setting                                                            */
            uint32_t : 3;
#endif
        } GTUDDTYC_b;
    };

    union
    {
        __IOM uint32_t GTIOR;          /*!< (@ 0x00000034) General PWM Timer I/O Control Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t NFCSB  : 2; /*!< [31..30] GTIOCnB Pin Input Noise Filter Sampling Clock Select             */
            __IOM uint32_t NFBEN  : 1; /*!< [29..29] GTIOCnB Pin Input Noise Filter Enable                            */
            uint32_t              : 1;
            __IOM uint32_t OBEOCD : 1; /*!< [27..27] GTCCRB Register CompareMatch Cycle End Output Invalidate         */
            __IOM uint32_t OBDF   : 2; /*!< [26..25] GTIOCnB Pin Negate Value Setting                                 */
            __IOM uint32_t OBE    : 1; /*!< [24..24] GTIOCnB Pin Output Enable                                        */
            __IOM uint32_t OBHLD  : 1; /*!< [23..23] GTIOCnB Pin Output Retention at the Start/Stop Count             */
            __IOM uint32_t OBDFLT : 1; /*!< [22..22] GTIOCnB Pin Output Value Setting at the Count Stop               */
            uint32_t              : 1;
            __IOM uint32_t GTIOB  : 5; /*!< [20..16] GTIOCnB Pin Function Select                                      */
            __IOM uint32_t NFCSA  : 2; /*!< [15..14] GTIOCnA Pin Input Noise Filter Sampling Clock Select             */
            __IOM uint32_t NFAEN  : 1; /*!< [13..13] GTIOCnA Pin Input Noise Filter Enable                            */
            __IOM uint32_t PSYE   : 1; /*!< [12..12] PWM Synchronous Output Enable                                    */
            __IOM uint32_t OAEOCD : 1; /*!< [11..11] GTCCRA Register Compare Match Cycle End Output Invalidate        */
            __IOM uint32_t OADF   : 2; /*!< [10..9] GTIOCnA Pin Negate Value Setting                                  */
            __IOM uint32_t OAE    : 1; /*!< [8..8] GTIOCnA Pin Output Enable                                          */
            __IOM uint32_t OAHLD  : 1; /*!< [7..7] GTIOCnA Pin Output Retention at the Start/Stop Count               */
            __IOM uint32_t OADFLT : 1; /*!< [6..6] GTIOCA Pin Output Value Setting at the Count Stop                  */
            __IOM uint32_t CPSCIR : 1; /*!< [5..5] Complementary PWM Mode Initial Output at Synchronous
                                        *   Clear Disable                                                             */
            __IOM uint32_t GTIOA : 5;  /*!< [4..0] GTIOCnA Pin Function Select                                        */
#else
            __IOM uint32_t GTIOA  : 5; /*!< [4..0] GTIOCnA Pin Function Select                                        */
            __IOM uint32_t CPSCIR : 1; /*!< [5..5] Complementary PWM Mode Initial Output at Synchronous
                                        *   Clear Disable                                                             */
            __IOM uint32_t OADFLT : 1; /*!< [6..6] GTIOCA Pin Output Value Setting at the Count Stop                  */
            __IOM uint32_t OAHLD  : 1; /*!< [7..7] GTIOCnA Pin Output Retention at the Start/Stop Count               */
            __IOM uint32_t OAE    : 1; /*!< [8..8] GTIOCnA Pin Output Enable                                          */
            __IOM uint32_t OADF   : 2; /*!< [10..9] GTIOCnA Pin Negate Value Setting                                  */
            __IOM uint32_t OAEOCD : 1; /*!< [11..11] GTCCRA Register Compare Match Cycle End Output Invalidate        */
            __IOM uint32_t PSYE   : 1; /*!< [12..12] PWM Synchronous Output Enable                                    */
            __IOM uint32_t NFAEN  : 1; /*!< [13..13] GTIOCnA Pin Input Noise Filter Enable                            */
            __IOM uint32_t NFCSA  : 2; /*!< [15..14] GTIOCnA Pin Input Noise Filter Sampling Clock Select             */
            __IOM uint32_t GTIOB  : 5; /*!< [20..16] GTIOCnB Pin Function Select                                      */
            uint32_t              : 1;
            __IOM uint32_t OBDFLT : 1; /*!< [22..22] GTIOCnB Pin Output Value Setting at the Count Stop               */
            __IOM uint32_t OBHLD  : 1; /*!< [23..23] GTIOCnB Pin Output Retention at the Start/Stop Count             */
            __IOM uint32_t OBE    : 1; /*!< [24..24] GTIOCnB Pin Output Enable                                        */
            __IOM uint32_t OBDF   : 2; /*!< [26..25] GTIOCnB Pin Negate Value Setting                                 */
            __IOM uint32_t OBEOCD : 1; /*!< [27..27] GTCCRB Register CompareMatch Cycle End Output Invalidate         */
            uint32_t              : 1;
            __IOM uint32_t NFBEN  : 1; /*!< [29..29] GTIOCnB Pin Input Noise Filter Enable                            */
            __IOM uint32_t NFCSB  : 2; /*!< [31..30] GTIOCnB Pin Input Noise Filter Sampling Clock Select             */
#endif
        } GTIOR_b;
    };

    union
    {
        __IOM uint32_t GTINTAD;        /*!< (@ 0x00000038) General PWM Timer Interrupt Output Setting Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t GTINTPC  : 1; /*!< [31..31] Cycle Count End Interrupt Enable                                 */
            __IOM uint32_t GRPABL   : 1; /*!< [30..30] Simultaneous Low Output Stop Detection Enable                    */
            __IOM uint32_t GRPABH   : 1; /*!< [29..29] Simultaneous High Output Stop Detection Enable                   */
            __IOM uint32_t GRPDTE   : 1; /*!< [28..28] Dead Time Error Output Stop Detection Enable                     */
            uint32_t                : 2;
            __IOM uint32_t GRP      : 2; /*!< [25..24] Output Stop Group Select                                         */
            uint32_t                : 4;
            __IOM uint32_t ADTRBDEN : 1; /*!< [19..19] GTADTRB Register Compare Match (Down-Counting) A/D
                                          *   Conversion Start Request Enable                                           */
            __IOM uint32_t ADTRBUEN : 1; /*!< [18..18] GTADTRB Register Compare Match (Up-Counting) A/D Conversion
                                          *   Start Request Enable                                                      */
            __IOM uint32_t ADTRADEN : 1; /*!< [17..17] GTADTRA Register Compare Match (Down-Counting) A/D
                                          *   Conversion Start Request Enable                                           */
            __IOM uint32_t ADTRAUEN : 1; /*!< [16..16] GTADTRA Register Compare Match (Up-Counting) A/D Conversion
                                          *   Start Request Enable                                                      */
            __IOM uint32_t SCFPU : 1;    /*!< [15..15] Underflow Source Synchronous Clear Enable                        */
            __IOM uint32_t SCFPO : 1;    /*!< [14..14] Overflow Source Synchronous Clear Enable                         */
            __IOM uint32_t SCFF  : 1;    /*!< [13..13] GTCCRF Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFE : 1;     /*!< [12..12] GTCCRE Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFD : 1;     /*!< [11..11] GTCCRD Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFC : 1;     /*!< [10..10] GTCCRC Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFB : 1;     /*!< [9..9] GTCCRB Register Compare Match/Input Capture Source Synchronous
                                          *   Clear Enable                                                              */
            __IOM uint32_t SCFA : 1;     /*!< [8..8] GTCCRA Register Compare Match/Input Capture Source Synchronous
                                          *   Clear Enable                                                              */
            __IOM uint32_t GTINTPR : 2;  /*!< [7..6] GTPR Register Compare Match Interrupt Enable                       */
            __IOM uint32_t GTINTF  : 1;  /*!< [5..5] GTCCRF Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTE  : 1;  /*!< [4..4] GTCCRE Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTD  : 1;  /*!< [3..3] GTCCRD Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTC  : 1;  /*!< [2..2] GTCCRC Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTB  : 1;  /*!< [1..1] GTCCRB Register Compare Match/Input Capture Interrupt
                                          *   Enable                                                                    */
            __IOM uint32_t GTINTA : 1;   /*!< [0..0] GTCCRA Register Compare Match/Input Capture Interrupt
                                          *   Enable                                                                    */
#else
            __IOM uint32_t GTINTA : 1;   /*!< [0..0] GTCCRA Register Compare Match/Input Capture Interrupt
                                          *   Enable                                                                    */
            __IOM uint32_t GTINTB : 1;   /*!< [1..1] GTCCRB Register Compare Match/Input Capture Interrupt
                                          *   Enable                                                                    */
            __IOM uint32_t GTINTC  : 1;  /*!< [2..2] GTCCRC Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTD  : 1;  /*!< [3..3] GTCCRD Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTE  : 1;  /*!< [4..4] GTCCRE Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTF  : 1;  /*!< [5..5] GTCCRF Register Compare Match Interrupt Enable                     */
            __IOM uint32_t GTINTPR : 2;  /*!< [7..6] GTPR Register Compare Match Interrupt Enable                       */
            __IOM uint32_t SCFA    : 1;  /*!< [8..8] GTCCRA Register Compare Match/Input Capture Source Synchronous
                                          *   Clear Enable                                                              */
            __IOM uint32_t SCFB : 1;     /*!< [9..9] GTCCRB Register Compare Match/Input Capture Source Synchronous
                                          *   Clear Enable                                                              */
            __IOM uint32_t SCFC : 1;     /*!< [10..10] GTCCRC Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFD : 1;     /*!< [11..11] GTCCRD Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFE : 1;     /*!< [12..12] GTCCRE Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFF : 1;     /*!< [13..13] GTCCRF Register Compare Match Source Synchronous Clear
                                          *   Enable                                                                    */
            __IOM uint32_t SCFPO    : 1; /*!< [14..14] Overflow Source Synchronous Clear Enable                         */
            __IOM uint32_t SCFPU    : 1; /*!< [15..15] Underflow Source Synchronous Clear Enable                        */
            __IOM uint32_t ADTRAUEN : 1; /*!< [16..16] GTADTRA Register Compare Match (Up-Counting) A/D Conversion
                                          *   Start Request Enable                                                      */
            __IOM uint32_t ADTRADEN : 1; /*!< [17..17] GTADTRA Register Compare Match (Down-Counting) A/D
                                          *   Conversion Start Request Enable                                           */
            __IOM uint32_t ADTRBUEN : 1; /*!< [18..18] GTADTRB Register Compare Match (Up-Counting) A/D Conversion
                                          *   Start Request Enable                                                      */
            __IOM uint32_t ADTRBDEN : 1; /*!< [19..19] GTADTRB Register Compare Match (Down-Counting) A/D
                                          *   Conversion Start Request Enable                                           */
            uint32_t               : 4;
            __IOM uint32_t GRP     : 2;  /*!< [25..24] Output Stop Group Select                                         */
            uint32_t               : 2;
            __IOM uint32_t GRPDTE  : 1;  /*!< [28..28] Dead Time Error Output Stop Detection Enable                     */
            __IOM uint32_t GRPABH  : 1;  /*!< [29..29] Simultaneous High Output Stop Detection Enable                   */
            __IOM uint32_t GRPABL  : 1;  /*!< [30..30] Simultaneous Low Output Stop Detection Enable                    */
            __IOM uint32_t GTINTPC : 1;  /*!< [31..31] Cycle Count End Interrupt Enable                                 */
#endif
        } GTINTAD_b;
    };

    union
    {
        __IOM uint32_t GTST;           /*!< (@ 0x0000003C) General PWM Timer Status Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t PCF     : 1; /*!< [31..31] Cycle Count End Flag                                             */
            __IM uint32_t  OABLF   : 1; /*!< [30..30] Simultaneous Low Output Flag                                     */
            __IM uint32_t  OABHF   : 1; /*!< [29..29] Simultaneous High Output Flag                                    */
            __IM uint32_t  DTEF    : 1; /*!< [28..28] Dead Time Error Flag                                             */
            uint32_t               : 3;
            __IM uint32_t ODF      : 1; /*!< [24..24] Output Stop Request Flag                                         */
            uint32_t               : 4;
            __IOM uint32_t ADTRBDF : 1; /*!< [19..19] GTADTRB Register Compare Match (Down-Counting) A/D
                                         *   Conversion Start Request Flag                                             */
            __IOM uint32_t ADTRBUF : 1; /*!< [18..18] GTADTRB Register Compare Match (Up-Counting) A/D Conversion
                                         *   Start Request Flag                                                        */
            __IOM uint32_t ADTRADF : 1; /*!< [17..17] GTADTRA Register Compare Match (Down-Counting) A/D
                                         *   Conversion Start Request Flag                                             */
            __IOM uint32_t ADTRAUF : 1; /*!< [16..16] GTADTRA Register Compare Match (Up-Counting) A/D Conversion
                                         *   Start Request Flag                                                        */
            __IM uint32_t TUCF   : 1;   /*!< [15..15] Count Direction Flag                                             */
            uint32_t             : 4;
            __IM uint32_t  ITCNT : 3;   /*!< [10..8] GTCIV/GTCIU Interrupt Skipping Count Counter                      */
            __IOM uint32_t TCFPU : 1;   /*!< [7..7] Underflow Flag                                                     */
            __IOM uint32_t TCFPO : 1;   /*!< [6..6] Overflow Flag                                                      */
            __IOM uint32_t TCFF  : 1;   /*!< [5..5] Compare Match Flag F                                               */
            __IOM uint32_t TCFE  : 1;   /*!< [4..4] Compare Match Flag E                                               */
            __IOM uint32_t TCFD  : 1;   /*!< [3..3] Compare Match Flag D                                               */
            __IOM uint32_t TCFC  : 1;   /*!< [2..2] Compare Match Flag C                                               */
            __IOM uint32_t TCFB  : 1;   /*!< [1..1] Input Capture/Compare Match Flag B                                 */
            __IOM uint32_t TCFA  : 1;   /*!< [0..0] Input Capture/Compare Match Flag A                                 */
#else
            __IOM uint32_t TCFA    : 1; /*!< [0..0] Input Capture/Compare Match Flag A                                 */
            __IOM uint32_t TCFB    : 1; /*!< [1..1] Input Capture/Compare Match Flag B                                 */
            __IOM uint32_t TCFC    : 1; /*!< [2..2] Compare Match Flag C                                               */
            __IOM uint32_t TCFD    : 1; /*!< [3..3] Compare Match Flag D                                               */
            __IOM uint32_t TCFE    : 1; /*!< [4..4] Compare Match Flag E                                               */
            __IOM uint32_t TCFF    : 1; /*!< [5..5] Compare Match Flag F                                               */
            __IOM uint32_t TCFPO   : 1; /*!< [6..6] Overflow Flag                                                      */
            __IOM uint32_t TCFPU   : 1; /*!< [7..7] Underflow Flag                                                     */
            __IM uint32_t  ITCNT   : 3; /*!< [10..8] GTCIV/GTCIU Interrupt Skipping Count Counter                      */
            uint32_t               : 4;
            __IM uint32_t  TUCF    : 1; /*!< [15..15] Count Direction Flag                                             */
            __IOM uint32_t ADTRAUF : 1; /*!< [16..16] GTADTRA Register Compare Match (Up-Counting) A/D Conversion
                                         *   Start Request Flag                                                        */
            __IOM uint32_t ADTRADF : 1; /*!< [17..17] GTADTRA Register Compare Match (Down-Counting) A/D
                                         *   Conversion Start Request Flag                                             */
            __IOM uint32_t ADTRBUF : 1; /*!< [18..18] GTADTRB Register Compare Match (Up-Counting) A/D Conversion
                                         *   Start Request Flag                                                        */
            __IOM uint32_t ADTRBDF : 1; /*!< [19..19] GTADTRB Register Compare Match (Down-Counting) A/D
                                         *   Conversion Start Request Flag                                             */
            uint32_t             : 4;
            __IM uint32_t ODF    : 1;   /*!< [24..24] Output Stop Request Flag                                         */
            uint32_t             : 3;
            __IM uint32_t  DTEF  : 1;   /*!< [28..28] Dead Time Error Flag                                             */
            __IM uint32_t  OABHF : 1;   /*!< [29..29] Simultaneous High Output Flag                                    */
            __IM uint32_t  OABLF : 1;   /*!< [30..30] Simultaneous Low Output Flag                                     */
            __IOM uint32_t PCF   : 1;   /*!< [31..31] Cycle Count End Flag                                             */
#endif
        } GTST_b;
    };

    union
    {
        __IOM uint32_t GTBER;          /*!< (@ 0x00000040) General PWM Timer Buffer Enable Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 1;
            __IOM uint32_t ADTDB   : 1; /*!< [30..30] GTADTRB Register Double Buffer Operation                         */
            __IOM uint32_t ADTTB   : 2; /*!< [29..28] GTADTRB Register Buffer Transfer Timing Select                   */
            uint32_t               : 1;
            __IOM uint32_t ADTDA   : 1; /*!< [26..26] GTADTRA Register Double Buffer Operation                         */
            __IOM uint32_t ADTTA   : 2; /*!< [25..24] GTADTRA Register Buffer Transfer Timing Select                   */
            uint32_t               : 1;
            __OM uint32_t  CCRSWT  : 1; /*!< [22..22] GTCCRA and GTCCRB Registers Forcible Buffer Operation            */
            __IOM uint32_t PR      : 2; /*!< [21..20] GTPR Register Buffer Operation                                   */
            __IOM uint32_t CCRB    : 2; /*!< [19..18] GTCCRB Register Buffer Operation                                 */
            __IOM uint32_t CCRA    : 2; /*!< [17..16] GTCCRA Register Buffer Operation                                 */
            uint32_t               : 5;
            __IOM uint32_t DBRTECB : 1; /*!< [10..10] GTCCRB Register Double Buffer Repeat Operation Enable            */
            uint32_t               : 1;
            __IOM uint32_t DBRTECA : 1; /*!< [8..8] GTCCRA Register Double Buffer Repeat Operation Enable              */
            uint32_t               : 4;
            __IOM uint32_t BD      : 4; /*!< [3..0] BD[3]: GTDVU/GTDVD Registers Buffer Operation DisableBD[2]:
                                         *   GTADTRA/GTADTRB Registers Buffer Operation DisableBD[1]:
                                         *   GTPR Register Buffer Operation DisableBD[0]: GTCCRA/GTCCRB
                                         *   Registers Buffer Operation Disable                                        */
#else
            __IOM uint32_t BD : 4;      /*!< [3..0] BD[3]: GTDVU/GTDVD Registers Buffer Operation DisableBD[2]:
                                         *   GTADTRA/GTADTRB Registers Buffer Operation DisableBD[1]:
                                         *   GTPR Register Buffer Operation DisableBD[0]: GTCCRA/GTCCRB
                                         *   Registers Buffer Operation Disable                                        */
            uint32_t               : 4;
            __IOM uint32_t DBRTECA : 1; /*!< [8..8] GTCCRA Register Double Buffer Repeat Operation Enable              */
            uint32_t               : 1;
            __IOM uint32_t DBRTECB : 1; /*!< [10..10] GTCCRB Register Double Buffer Repeat Operation Enable            */
            uint32_t               : 5;
            __IOM uint32_t CCRA    : 2; /*!< [17..16] GTCCRA Register Buffer Operation                                 */
            __IOM uint32_t CCRB    : 2; /*!< [19..18] GTCCRB Register Buffer Operation                                 */
            __IOM uint32_t PR      : 2; /*!< [21..20] GTPR Register Buffer Operation                                   */
            __OM uint32_t  CCRSWT  : 1; /*!< [22..22] GTCCRA and GTCCRB Registers Forcible Buffer Operation            */
            uint32_t               : 1;
            __IOM uint32_t ADTTA   : 2; /*!< [25..24] GTADTRA Register Buffer Transfer Timing Select                   */
            __IOM uint32_t ADTDA   : 1; /*!< [26..26] GTADTRA Register Double Buffer Operation                         */
            uint32_t               : 1;
            __IOM uint32_t ADTTB   : 2; /*!< [29..28] GTADTRB Register Buffer Transfer Timing Select                   */
            __IOM uint32_t ADTDB   : 1; /*!< [30..30] GTADTRB Register Double Buffer Operation                         */
            uint32_t               : 1;
#endif
        } GTBER_b;
    };

    union
    {
        __IOM uint32_t GTITC;          /*!< (@ 0x00000044) General PWM Timer Interrupt and A/D Conversion
                                        *                  Start Request Skipping Setting Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 17;
            __IOM uint32_t ADTBL : 1;  /*!< [14..14] GTADTRB Register A/D Conversion Start Request Link               */
            uint32_t             : 1;
            __IOM uint32_t ADTAL : 1;  /*!< [12..12] GTADTRA Register A/D Conversion Start Request Link               */
            uint32_t             : 1;
            __IOM uint32_t IVTT  : 3;  /*!< [10..8] GTCIV/GTCIU Interrupt Skipping Count Select                       */
            __IOM uint32_t IVTC  : 2;  /*!< [7..6] GTCIV/GTCIU Interrupt Skipping Function Select                     */
            __IOM uint32_t ITLF  : 1;  /*!< [5..5] GTCCRF Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLE  : 1;  /*!< [4..4] GTCCRE Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLD  : 1;  /*!< [3..3] GTCCRD Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLC  : 1;  /*!< [2..2] GTCCRC Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLB  : 1;  /*!< [1..1] GTCCRB Register Compare Match/Input Capture Interrupt
                                        *   Link                                                                      */
            __IOM uint32_t ITLA : 1;   /*!< [0..0] GTCCRA Register Compare Match/Input Capture Interrupt
                                        *   Link                                                                      */
#else
            __IOM uint32_t ITLA : 1;   /*!< [0..0] GTCCRA Register Compare Match/Input Capture Interrupt
                                        *   Link                                                                      */
            __IOM uint32_t ITLB : 1;   /*!< [1..1] GTCCRB Register Compare Match/Input Capture Interrupt
                                        *   Link                                                                      */
            __IOM uint32_t ITLC  : 1;  /*!< [2..2] GTCCRC Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLD  : 1;  /*!< [3..3] GTCCRD Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLE  : 1;  /*!< [4..4] GTCCRE Register Compare Match Interrupt Link                       */
            __IOM uint32_t ITLF  : 1;  /*!< [5..5] GTCCRF Register Compare Match Interrupt Link                       */
            __IOM uint32_t IVTC  : 2;  /*!< [7..6] GTCIV/GTCIU Interrupt Skipping Function Select                     */
            __IOM uint32_t IVTT  : 3;  /*!< [10..8] GTCIV/GTCIU Interrupt Skipping Count Select                       */
            uint32_t             : 1;
            __IOM uint32_t ADTAL : 1;  /*!< [12..12] GTADTRA Register A/D Conversion Start Request Link               */
            uint32_t             : 1;
            __IOM uint32_t ADTBL : 1;  /*!< [14..14] GTADTRB Register A/D Conversion Start Request Link               */
            uint32_t             : 17;
#endif
        } GTITC_b;
    };
    __IOM uint32_t GTCNT;              /*!< (@ 0x00000048) General PWM Timer Counter                                  */

    union
    {
        __IOM uint32_t GTCCR[6];       /*!< (@ 0x0000004C) General PWM Timer Compare Capture Register A-F             */

        struct
        {
            __IOM uint32_t GTCCR : 32; /*!< [31..0] Amount of Delay Select                                            */
        } GTCCR_b[6];
    };
    __IOM uint32_t GTPR;               /*!< (@ 0x00000064) General PWM Timer Period Setting Register                  */
    __IOM uint32_t GTPBR;              /*!< (@ 0x00000068) General PWM Timer Period Setting Buffer Register           */
    __IOM uint32_t GTPDBR;             /*!< (@ 0x0000006C) General PWM Timer Period Setting Double-Buffer
                                        *                  Register                                                   */
    __IOM uint32_t GTADTRA;            /*!< (@ 0x00000070) A/D Conversion Start Request Timing Register
                                        *                  A                                                          */
    __IOM uint32_t GTADTBRA;           /*!< (@ 0x00000074) A/D Conversion Start Request Timing Buffer Register
                                        *                  A                                                          */
    __IOM uint32_t GTADTDBRA;          /*!< (@ 0x00000078) A/D Conversion Start Request Timing Double-Buffer
                                        *                  Register A                                                 */
    __IOM uint32_t GTADTRB;            /*!< (@ 0x0000007C) A/D Conversion Start Request Timing Register
                                        *                  B                                                          */
    __IOM uint32_t GTADTBRB;           /*!< (@ 0x00000080) A/D Conversion Start Request Timing Buffer Register
                                        *                  B                                                          */
    __IOM uint32_t GTADTDBRB;          /*!< (@ 0x00000084) A/D Conversion Start Request Timing Double-Buffer
                                        *                  Register B                                                 */

    union
    {
        __IOM uint32_t GTDTCR;         /*!< (@ 0x00000088) General PWM Timer Dead Time Control Register               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 23;
            __IOM uint32_t TDFER : 1;  /*!< [8..8] GTDVD Register Setting                                             */
            uint32_t             : 2;
            __IOM uint32_t TDBDE : 1;  /*!< [5..5] GTDVD Register Buffer Operation Enable                             */
            __IOM uint32_t TDBUE : 1;  /*!< [4..4] GTDVU Register Buffer Operation Enable                             */
            uint32_t             : 3;
            __IOM uint32_t TDE   : 1;  /*!< [0..0] Negative-Phase Waveform Setting                                    */
#else
            __IOM uint32_t TDE   : 1;  /*!< [0..0] Negative-Phase Waveform Setting                                    */
            uint32_t             : 3;
            __IOM uint32_t TDBUE : 1;  /*!< [4..4] GTDVU Register Buffer Operation Enable                             */
            __IOM uint32_t TDBDE : 1;  /*!< [5..5] GTDVD Register Buffer Operation Enable                             */
            uint32_t             : 2;
            __IOM uint32_t TDFER : 1;  /*!< [8..8] GTDVD Register Setting                                             */
            uint32_t             : 23;
#endif
        } GTDTCR_b;
    };
    __IOM uint32_t GTDVU;              /*!< (@ 0x0000008C) General PWM Timer Dead Time Value Register U               */
    __IOM uint32_t GTDVD;              /*!< (@ 0x00000090) General PWM Timer Dead Time Value Register D               */
    __IOM uint32_t GTDBU;              /*!< (@ 0x00000094) General PWM Timer Dead Time Buffer Register U              */
    __IOM uint32_t GTDBD;              /*!< (@ 0x00000098) General PWM Timer Dead Time Buffer Register D              */

    union
    {
        __IM uint32_t GTSOS;           /*!< (@ 0x0000009C) General PWM Timer Output Protection Function
                                        *                  Status Register                                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 30;
            __IM uint32_t SOS : 2;     /*!< [1..0] Output Protection Function Status                                  */
#else
            __IM uint32_t SOS : 2;     /*!< [1..0] Output Protection Function Status                                  */
            uint32_t          : 30;
#endif
        } GTSOS_b;
    };

    union
    {
        __IOM uint32_t GTSOTR;         /*!< (@ 0x000000A0) General PWM Timer Output Protection Function
                                        *                  Temporary Release Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 31;
            __IOM uint32_t SOTR : 1;   /*!< [0..0] Output Protection Function Temporary Release                       */
#else
            __IOM uint32_t SOTR : 1;   /*!< [0..0] Output Protection Function Temporary Release                       */
            uint32_t            : 31;
#endif
        } GTSOTR_b;
    };

    union
    {
        __IOM uint32_t GTADSMR;        /*!< (@ 0x000000A4) General PWM Timer A/D Conversion Start Request
                                        *                  Signal Monitoring Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 7;
            __IOM uint32_t ADSMEN1 : 1; /*!< [24..24] A/D Conversion Start Request Signal Monitor 1 Output
                                         *   Enabling                                                                  */
            uint32_t               : 6;
            __IOM uint32_t ADSMS1  : 2; /*!< [17..16] A/D Conversion Start Request Signal Monitor 1 Selection          */
            uint32_t               : 7;
            __IOM uint32_t ADSMEN0 : 1; /*!< [8..8] A/D Conversion Start Request Signal Monitor 0 Output
                                         *   Enabling                                                                  */
            uint32_t              : 6;
            __IOM uint32_t ADSMS0 : 2;  /*!< [1..0] A/D Conversion Start Request Signal Monitor 0 Selection            */
#else
            __IOM uint32_t ADSMS0  : 2; /*!< [1..0] A/D Conversion Start Request Signal Monitor 0 Selection            */
            uint32_t               : 6;
            __IOM uint32_t ADSMEN0 : 1; /*!< [8..8] A/D Conversion Start Request Signal Monitor 0 Output
                                         *   Enabling                                                                  */
            uint32_t               : 7;
            __IOM uint32_t ADSMS1  : 2; /*!< [17..16] A/D Conversion Start Request Signal Monitor 1 Selection          */
            uint32_t               : 6;
            __IOM uint32_t ADSMEN1 : 1; /*!< [24..24] A/D Conversion Start Request Signal Monitor 1 Output
                                         *   Enabling                                                                  */
            uint32_t : 7;
#endif
        } GTADSMR_b;
    };

    union
    {
        __IOM uint32_t GTEITC;         /*!< (@ 0x000000A8) General PWM Timer Extended Interrupt Skipping
                                        *                  Counter Control Register                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t  EITCNT2   : 4; /*!< [31..28] Extended Interrupt Skipping Counter 2                            */
            __IOM uint32_t EITCNT2IV : 4; /*!< [27..24] Extended Interrupt Skipping Counter 2 Initial Value              */
            __IOM uint32_t EIVTT2    : 4; /*!< [23..20] Extended Interrupt Skipping 2 Skipping Count Setting             */
            uint32_t                 : 2;
            __IOM uint32_t EIVTC2    : 2; /*!< [17..16] Extended Interrupt Skipping Counter 2 Count Source
                                           *   select                                                                    */
            __IM uint32_t EITCNT1 : 4;    /*!< [15..12] Extended Interrupt Skipping Counter 1                            */
            uint32_t              : 4;
            __IOM uint32_t EIVTT1 : 4;    /*!< [7..4] Extended Interrupt Skipping 1 Skipping Count Setting               */
            uint32_t              : 2;
            __IOM uint32_t EIVTC1 : 2;    /*!< [1..0] Extended Interrupt Skipping Counter 1 Count Source Select          */
#else
            __IOM uint32_t EIVTC1  : 2;   /*!< [1..0] Extended Interrupt Skipping Counter 1 Count Source Select          */
            uint32_t               : 2;
            __IOM uint32_t EIVTT1  : 4;   /*!< [7..4] Extended Interrupt Skipping 1 Skipping Count Setting               */
            uint32_t               : 4;
            __IM uint32_t  EITCNT1 : 4;   /*!< [15..12] Extended Interrupt Skipping Counter 1                            */
            __IOM uint32_t EIVTC2  : 2;   /*!< [17..16] Extended Interrupt Skipping Counter 2 Count Source
                                           *   select                                                                    */
            uint32_t                 : 2;
            __IOM uint32_t EIVTT2    : 4; /*!< [23..20] Extended Interrupt Skipping 2 Skipping Count Setting             */
            __IOM uint32_t EITCNT2IV : 4; /*!< [27..24] Extended Interrupt Skipping Counter 2 Initial Value              */
            __IM uint32_t  EITCNT2   : 4; /*!< [31..28] Extended Interrupt Skipping Counter 2                            */
#endif
        } GTEITC_b;
    };

    union
    {
        __IOM uint32_t GTEITLI1;       /*!< (@ 0x000000AC) General PWM Timer Extended Interrupt Skipping
                                        *                  Setting Register 1                                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 1;
            __IOM uint32_t EITLU : 3;  /*!< [30..28] Underflow Interrupt Extended Skipping Function Select            */
            uint32_t             : 1;
            __IOM uint32_t EITLV : 3;  /*!< [26..24] Overflow Interrupt Extended Skipping Function Select             */
            uint32_t             : 1;
            __IOM uint32_t EITLF : 3;  /*!< [22..20] GTCCRF Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLE : 3;  /*!< [18..16] GTCCRE Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLD : 3;  /*!< [14..12] GTCCRD Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLC : 3;  /*!< [10..8] GTCCRC Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLB : 3;  /*!< [6..4] GTCCRB Register Compare Match/Input Capture Interrupt
                                        *   Extended Skipping Function Select                                         */
            uint32_t             : 1;
            __IOM uint32_t EITLA : 3;  /*!< [2..0] GTCCRA Register Compare Match/Input Capture Interrupt
                                        *   Extended Skipping Function Select                                         */
#else
            __IOM uint32_t EITLA : 3;  /*!< [2..0] GTCCRA Register Compare Match/Input Capture Interrupt
                                        *   Extended Skipping Function Select                                         */
            uint32_t             : 1;
            __IOM uint32_t EITLB : 3;  /*!< [6..4] GTCCRB Register Compare Match/Input Capture Interrupt
                                        *   Extended Skipping Function Select                                         */
            uint32_t             : 1;
            __IOM uint32_t EITLC : 3;  /*!< [10..8] GTCCRC Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLD : 3;  /*!< [14..12] GTCCRD Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLE : 3;  /*!< [18..16] GTCCRE Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLF : 3;  /*!< [22..20] GTCCRF Register Compare Match Interrupt Extended Skipping
                                        *   Function Select                                                           */
            uint32_t             : 1;
            __IOM uint32_t EITLV : 3;  /*!< [26..24] Overflow Interrupt Extended Skipping Function Select             */
            uint32_t             : 1;
            __IOM uint32_t EITLU : 3;  /*!< [30..28] Underflow Interrupt Extended Skipping Function Select            */
            uint32_t             : 1;
#endif
        } GTEITLI1_b;
    };

    union
    {
        __IOM uint32_t GTEITLI2;       /*!< (@ 0x000000B0) General PWM Timer Extended Interrupt Skipping
                                        *                  Setting Register 2                                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 25;
            __IOM uint32_t EADTBL : 3; /*!< [6..4] GTADTRB Register A/D Conversion Start Request Extended
                                        *   Skipping Function Select                                                  */
            uint32_t              : 1;
            __IOM uint32_t EADTAL : 3; /*!< [2..0] GTADTRA Register A/D Conversion Start Request Extended
                                        *   Skipping Function Select                                                  */
#else
            __IOM uint32_t EADTAL : 3; /*!< [2..0] GTADTRA Register A/D Conversion Start Request Extended
                                        *   Skipping Function Select                                                  */
            uint32_t              : 1;
            __IOM uint32_t EADTBL : 3; /*!< [6..4] GTADTRB Register A/D Conversion Start Request Extended
                                        *   Skipping Function Select                                                  */
            uint32_t : 25;
#endif
        } GTEITLI2_b;
    };

    union
    {
        __IOM uint32_t GTEITLB;        /*!< (@ 0x000000B4) General PWM Timer Extended Buffer Transfer Skipping
                                        *                  Setting Register                                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 1;
            __IOM uint32_t EBTLDVD : 3; /*!< [30..28] GTDVD Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t               : 1;
            __IOM uint32_t EBTLDVU : 3; /*!< [26..24] GTDVU Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t               : 1;
            __IOM uint32_t EBTLADB : 3; /*!< [22..20] GTADTRB Register Buffer Transfer Extended Skipping
                                         *   Function Select                                                           */
            uint32_t               : 1;
            __IOM uint32_t EBTLADA : 3; /*!< [18..16] GTADTRA Register Buffer Transfer Extended Skipping
                                         *   Function Select                                                           */
            uint32_t              : 5;
            __IOM uint32_t EBTLPR : 3;  /*!< [10..8] GTPR Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t              : 1;
            __IOM uint32_t EBTLCB : 3;  /*!< [6..4] GTCCRB Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t              : 1;
            __IOM uint32_t EBTLCA : 3;  /*!< [2..0] GTCCRA Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
#else
            __IOM uint32_t EBTLCA : 3;  /*!< [2..0] GTCCRA Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t              : 1;
            __IOM uint32_t EBTLCB : 3;  /*!< [6..4] GTCCRB Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t              : 1;
            __IOM uint32_t EBTLPR : 3;  /*!< [10..8] GTPR Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t               : 5;
            __IOM uint32_t EBTLADA : 3; /*!< [18..16] GTADTRA Register Buffer Transfer Extended Skipping
                                         *   Function Select                                                           */
            uint32_t               : 1;
            __IOM uint32_t EBTLADB : 3; /*!< [22..20] GTADTRB Register Buffer Transfer Extended Skipping
                                         *   Function Select                                                           */
            uint32_t               : 1;
            __IOM uint32_t EBTLDVU : 3; /*!< [26..24] GTDVU Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t               : 1;
            __IOM uint32_t EBTLDVD : 3; /*!< [30..28] GTDVD Register Buffer Transfer Extended Skipping Function
                                         *   Select                                                                    */
            uint32_t : 1;
#endif
        } GTEITLB_b;
    };

    union
    {
        __IOM uint32_t GTICLF;         /*!< (@ 0x000000B8) General PWM Timer Inter Channel Logical Operation
                                        *                  Function Setting Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 6;
            __IOM uint32_t ICLFSELD : 6; /*!< [25..20] Inter Channel Signal D Select                                    */
            uint32_t                : 1;
            __IOM uint32_t ICLFB    : 3; /*!< [18..16] GTIOCnB Output Logical Operation Function Select                 */
            uint32_t                : 6;
            __IOM uint32_t ICLFSELC : 6; /*!< [9..4] Inter Channel Signal C Select                                      */
            uint32_t                : 1;
            __IOM uint32_t ICLFA    : 3; /*!< [2..0] GTIOCnA Output Logical Operation Function Select                   */
#else
            __IOM uint32_t ICLFA    : 3; /*!< [2..0] GTIOCnA Output Logical Operation Function Select                   */
            uint32_t                : 1;
            __IOM uint32_t ICLFSELC : 6; /*!< [9..4] Inter Channel Signal C Select                                      */
            uint32_t                : 6;
            __IOM uint32_t ICLFB    : 3; /*!< [18..16] GTIOCnB Output Logical Operation Function Select                 */
            uint32_t                : 1;
            __IOM uint32_t ICLFSELD : 6; /*!< [25..20] Inter Channel Signal D Select                                    */
            uint32_t                : 6;
#endif
        } GTICLF_b;
    };

    union
    {
        __IOM uint32_t GTPC;           /*!< (@ 0x000000BC) General PWM Timer Cycle Count Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 4;
            __IOM uint32_t PCNT : 12;  /*!< [27..16] Cycle Counter                                                    */
            uint32_t            : 7;
            __IOM uint32_t ASTP : 1;   /*!< [8..8] Automatic Stop Function Enable                                     */
            uint32_t            : 7;
            __IOM uint32_t PCEN : 1;   /*!< [0..0] Cycle Count Function Enable                                        */
#else
            __IOM uint32_t PCEN : 1;   /*!< [0..0] Cycle Count Function Enable                                        */
            uint32_t            : 7;
            __IOM uint32_t ASTP : 1;   /*!< [8..8] Automatic Stop Function Enable                                     */
            uint32_t            : 7;
            __IOM uint32_t PCNT : 12;  /*!< [27..16] Cycle Counter                                                    */
            uint32_t            : 4;
#endif
        } GTPC_b;
    };

    union
    {
        __IOM uint32_t GTADCMSC;       /*!< (@ 0x000000C0) General PWM Timer A/D Conversion Start Request
                                        *                  Compare Match Skipping Control Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t ADCMSCNT2 : 4;    /*!< [31..28] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 2                                                                 */
            __IOM uint32_t ADCMSCNT2IV : 4; /*!< [27..24] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 2 Initial Value                                                   */
            __IOM uint32_t ADCMST2 : 4;     /*!< [23..20] A/D Conversion Start Request Compare Match Skipping
                                             *   2 Skipping Count Setting                                                  */
            uint32_t               : 2;
            __IOM uint32_t ADCMSC2 : 2;     /*!< [17..16] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 2 Count Source Select                                             */
            __IM uint32_t ADCMSCNT1 : 4;    /*!< [15..12] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 1                                                                 */
            __IOM uint32_t ADCMSCNT1IV : 4; /*!< [11..8] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 1 Initial Value                                                   */
            __IOM uint32_t ADCMST1 : 4;     /*!< [7..4] A/D Conversion Start Request Compare Match Skipping 1
                                             *   Skipping Count Setting                                                    */
            uint32_t               : 2;
            __IOM uint32_t ADCMSC1 : 2;     /*!< [1..0] A/D Conversion Start Request Compare Match Skipping Counter
                                             *   1 Count Source Select                                                     */
#else
            __IOM uint32_t ADCMSC1 : 2;     /*!< [1..0] A/D Conversion Start Request Compare Match Skipping Counter
                                             *   1 Count Source Select                                                     */
            uint32_t               : 2;
            __IOM uint32_t ADCMST1 : 4;     /*!< [7..4] A/D Conversion Start Request Compare Match Skipping 1
                                             *   Skipping Count Setting                                                    */
            __IOM uint32_t ADCMSCNT1IV : 4; /*!< [11..8] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 1 Initial Value                                                   */
            __IM uint32_t ADCMSCNT1 : 4;    /*!< [15..12] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 1                                                                 */
            __IOM uint32_t ADCMSC2 : 2;     /*!< [17..16] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 2 Count Source Select                                             */
            uint32_t               : 2;
            __IOM uint32_t ADCMST2 : 4;     /*!< [23..20] A/D Conversion Start Request Compare Match Skipping
                                             *   2 Skipping Count Setting                                                  */
            __IOM uint32_t ADCMSCNT2IV : 4; /*!< [27..24] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 2 Initial Value                                                   */
            __IM uint32_t ADCMSCNT2 : 4;    /*!< [31..28] A/D Conversion Start Request Compare Match Skipping
                                             *   Counter 2                                                                 */
#endif
        } GTADCMSC_b;
    };

    union
    {
        __IOM uint32_t GTADCMSS;       /*!< (@ 0x000000C4) General PWM Timer A/D Conversion Start Request
                                        *                  Compare Match Skipping Setting Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 9;
            __IOM uint32_t ADCMBSB : 3; /*!< [22..20] GTADTRB Register Buffer Transfer by A/D Conversion
                                         *   Start Request Compare Match Skipping Function Select                      */
            uint32_t               : 1;
            __IOM uint32_t ADCMBSA : 3; /*!< [18..16] GTADTRA Register Buffer Transfer by A/D Conversion
                                         *   Start Request Compare Match Skipping Function Select                      */
            uint32_t               : 9;
            __IOM uint32_t ADCMSBL : 3; /*!< [6..4] GTADTRB Register A/D Conversion Start Request Compare
                                         *   Match Skipping Function Select                                            */
            uint32_t               : 1;
            __IOM uint32_t ADCMSAL : 3; /*!< [2..0] GTADTRA Register A/D Conversion Start Request Compare
                                         *   Match Skipping Function Select                                            */
#else
            __IOM uint32_t ADCMSAL : 3; /*!< [2..0] GTADTRA Register A/D Conversion Start Request Compare
                                         *   Match Skipping Function Select                                            */
            uint32_t               : 1;
            __IOM uint32_t ADCMSBL : 3; /*!< [6..4] GTADTRB Register A/D Conversion Start Request Compare
                                         *   Match Skipping Function Select                                            */
            uint32_t               : 9;
            __IOM uint32_t ADCMBSA : 3; /*!< [18..16] GTADTRA Register Buffer Transfer by A/D Conversion
                                         *   Start Request Compare Match Skipping Function Select                      */
            uint32_t               : 1;
            __IOM uint32_t ADCMBSB : 3; /*!< [22..20] GTADTRB Register Buffer Transfer by A/D Conversion
                                         *   Start Request Compare Match Skipping Function Select                      */
            uint32_t : 9;
#endif
        } GTADCMSS_b;
    };
    __IM uint32_t RESERVED[2];

    union
    {
        __IOM uint32_t GTSECSR;        /*!< (@ 0x000000D0) General PWM Timer Operation Enable Bit Simultaneous
                                        *                  Control Channel Select Register                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 16;
            __IOM uint32_t SECSEL15 : 1; /*!< [15..15] Channel 15 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL14 : 1; /*!< [14..14] Channel 14 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL13 : 1; /*!< [13..13] Channel 13 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL12 : 1; /*!< [12..12] Channel 12 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL11 : 1; /*!< [11..11] Channel 11 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL10 : 1; /*!< [10..10] Channel 10 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL9 : 1;  /*!< [9..9] Channel 9 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL8 : 1;  /*!< [8..8] Channel 8 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL7 : 1;  /*!< [7..7] Channel 7 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL6 : 1;  /*!< [6..6] Channel 6 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL5 : 1;  /*!< [5..5] Channel 5 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL4 : 1;  /*!< [4..4] Channel 4 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL3 : 1;  /*!< [3..3] Channel 3 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL2 : 1;  /*!< [2..2] Channel 2 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL1 : 1;  /*!< [1..1] Channel 1 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL0 : 1;  /*!< [0..0] Channel 0 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
#else
            __IOM uint32_t SECSEL0 : 1;  /*!< [0..0] Channel 0 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL1 : 1;  /*!< [1..1] Channel 1 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL2 : 1;  /*!< [2..2] Channel 2 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL3 : 1;  /*!< [3..3] Channel 3 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL4 : 1;  /*!< [4..4] Channel 4 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL5 : 1;  /*!< [5..5] Channel 5 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL6 : 1;  /*!< [6..6] Channel 6 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL7 : 1;  /*!< [7..7] Channel 7 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL8 : 1;  /*!< [8..8] Channel 8 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL9 : 1;  /*!< [9..9] Channel 9 Operation Enable BitSimultaneous Control Channel
                                          *   Select                                                                    */
            __IOM uint32_t SECSEL10 : 1; /*!< [10..10] Channel 10 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL11 : 1; /*!< [11..11] Channel 11 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL12 : 1; /*!< [12..12] Channel 12 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL13 : 1; /*!< [13..13] Channel 13 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL14 : 1; /*!< [14..14] Channel 14 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            __IOM uint32_t SECSEL15 : 1; /*!< [15..15] Channel 15 Operation Enable BitSimultaneous Control
                                          *   Channel Select                                                            */
            uint32_t : 16;
#endif
        } GTSECSR_b;
    };

    union
    {
        __IOM uint32_t GTSECR;         /*!< (@ 0x000000D4) General PWM Timer Operation Enable Bit Simultaneous
                                        *                  Control Register                                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t SSCD  : 1;  /*!< [25..25] Synchronous Set/Clear Simultaneous Disable                       */
            __IOM uint32_t SPCD  : 1;  /*!< [24..24] Cycle Count Function Simultaneous Disable                        */
            uint32_t             : 6;
            __IOM uint32_t SSCE  : 1;  /*!< [17..17] Synchronous Set/Clear Simultaneous Enable                        */
            __IOM uint32_t SPCE  : 1;  /*!< [16..16] Cycle Count Function Simultaneous Enable                         */
            uint32_t             : 4;
            __IOM uint32_t SBDDD : 1;  /*!< [11..11] GTDV Register Buffer Operation Simultaneous Disable              */
            __IOM uint32_t SBDAD : 1;  /*!< [10..10] GTADTR Register Buffer Operation Simultaneous Disable            */
            __IOM uint32_t SBDPD : 1;  /*!< [9..9] GTPR Register Buffer Operation Simultaneous Disable                */
            __IOM uint32_t SBDCD : 1;  /*!< [8..8] GTCCR Register Buffer Operation Simultaneous Disable               */
            uint32_t             : 4;
            __IOM uint32_t SBDDE : 1;  /*!< [3..3] GTDV Register Buffer Operation Simultaneous Enable                 */
            __IOM uint32_t SBDAE : 1;  /*!< [2..2] GTADTR Register Buffer Operation Simultaneous Enable               */
            __IOM uint32_t SBDPE : 1;  /*!< [1..1] GTPR Register Buffer Operation Simultaneous Enable                 */
            __IOM uint32_t SBDCE : 1;  /*!< [0..0] GTCCR Register Buffer Operation Simultaneous Enable                */
#else
            __IOM uint32_t SBDCE : 1;  /*!< [0..0] GTCCR Register Buffer Operation Simultaneous Enable                */
            __IOM uint32_t SBDPE : 1;  /*!< [1..1] GTPR Register Buffer Operation Simultaneous Enable                 */
            __IOM uint32_t SBDAE : 1;  /*!< [2..2] GTADTR Register Buffer Operation Simultaneous Enable               */
            __IOM uint32_t SBDDE : 1;  /*!< [3..3] GTDV Register Buffer Operation Simultaneous Enable                 */
            uint32_t             : 4;
            __IOM uint32_t SBDCD : 1;  /*!< [8..8] GTCCR Register Buffer Operation Simultaneous Disable               */
            __IOM uint32_t SBDPD : 1;  /*!< [9..9] GTPR Register Buffer Operation Simultaneous Disable                */
            __IOM uint32_t SBDAD : 1;  /*!< [10..10] GTADTR Register Buffer Operation Simultaneous Disable            */
            __IOM uint32_t SBDDD : 1;  /*!< [11..11] GTDV Register Buffer Operation Simultaneous Disable              */
            uint32_t             : 4;
            __IOM uint32_t SPCE  : 1;  /*!< [16..16] Cycle Count Function Simultaneous Enable                         */
            __IOM uint32_t SSCE  : 1;  /*!< [17..17] Synchronous Set/Clear Simultaneous Enable                        */
            uint32_t             : 6;
            __IOM uint32_t SPCD  : 1;  /*!< [24..24] Cycle Count Function Simultaneous Disable                        */
            __IOM uint32_t SSCD  : 1;  /*!< [25..25] Synchronous Set/Clear Simultaneous Disable                       */
            uint32_t             : 6;
#endif
        } GTSECR_b;
    };

    union
    {
        __IOM uint32_t GTSWSR;         /*!< (@ 0x000000D8) General PWM Timer Switch Source Select Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 8;
            __IOM uint32_t WSELCH   : 1; /*!< [23..23] ELCH Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCG   : 1; /*!< [22..22] ELCG Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCF   : 1; /*!< [21..21] ELCF Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCE   : 1; /*!< [20..20] ELCE Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCD   : 1; /*!< [19..19] ELCD Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCC   : 1; /*!< [18..18] ELCC Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCB   : 1; /*!< [17..17] ELCB Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCA   : 1; /*!< [16..16] ELCA Event Source Counter Switch Enable                          */
            uint32_t                : 8;
            __IOM uint32_t WSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t WSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t WSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t WSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t WSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t WSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t WSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t WSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
#else
            __IOM uint32_t WSGTRGAR : 1; /*!< [0..0] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t WSGTRGAF : 1; /*!< [1..1] GTETRGA Signal Edge Select                                         */
            __IOM uint32_t WSGTRGBR : 1; /*!< [2..2] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t WSGTRGBF : 1; /*!< [3..3] GTETRGB Signal Edge Select                                         */
            __IOM uint32_t WSGTRGCR : 1; /*!< [4..4] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t WSGTRGCF : 1; /*!< [5..5] GTETRGC Signal Edge Select                                         */
            __IOM uint32_t WSGTRGDR : 1; /*!< [6..6] GTETRGD Signal Edge Select                                         */
            __IOM uint32_t WSGTRGDF : 1; /*!< [7..7] GTETRGD Signal Edge Select                                         */
            uint32_t                : 8;
            __IOM uint32_t WSELCA   : 1; /*!< [16..16] ELCA Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCB   : 1; /*!< [17..17] ELCB Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCC   : 1; /*!< [18..18] ELCC Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCD   : 1; /*!< [19..19] ELCD Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCE   : 1; /*!< [20..20] ELCE Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCF   : 1; /*!< [21..21] ELCF Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCG   : 1; /*!< [22..22] ELCG Event Source Counter Switch Enable                          */
            __IOM uint32_t WSELCH   : 1; /*!< [23..23] ELCH Event Source Counter Switch Enable                          */
            uint32_t                : 8;
#endif
        } GTSWSR_b;
    };

    union
    {
        __IOM uint32_t GTSWOS;          /*!< (@ 0x000000DC) General PWM Timer Switch Offset Setting Register           */

        struct
        {
            __IOM uint32_t GTSWOS : 32; /*!< [31..0] Switch Offset Setting Register                                    */
        } GTSWOS_b;
    };

    union
    {
        __IOM uint32_t GTBER2;         /*!< (@ 0x000000E0) General PWM Timer Buffer Enable Register 2                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 2;
            __IOM uint32_t OLTTB : 2;  /*!< [29..28] GTIOCnB Output Level Buffer Transfer Timing Select               */
            __IOM uint32_t OLTTA : 2;  /*!< [27..26] GTIOCnA Output Level Buffer Transfer Timing Select               */
            __IOM uint32_t CPBTD : 1;  /*!< [25..25] Complementary PWM mode Buffer Transfer Disable                   */
            __IOM uint32_t CP3DB : 1;  /*!< [24..24] Complementary PWM mode 3,4 Double Buffer select                  */
            uint32_t             : 2;
            __IOM uint32_t CPTDV : 1;  /*!< [21..21] Overflow/Underflow Source GTDVU/GTDVD Register Buffer
                                        *   Transfer Disable                                                          */
            __IOM uint32_t CPTADB : 1; /*!< [20..20] Overflow/Underflow Source GTADTRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTADA : 1; /*!< [19..19] Overflow/Underflow Source GTADTRA Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTPR : 1;  /*!< [18..18] Overflow/Underflow Source GTPR Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTCB : 1;  /*!< [17..17] Overflow/Underflow Source GTCCRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTCA : 1;  /*!< [16..16] Overflow/Underflow Source GTCCRA Register Buffer Transfer
                                        *   Disable                                                                   */
            uint32_t              : 1;
            __IOM uint32_t CMTADB : 1; /*!< [14..14] Compare Match Source GTADTRB Register Buffer Transfer
                                        *   Enable                                                                    */
            __IOM uint32_t CMTADA : 1; /*!< [13..13] Compare Match Source GTADTRA Register Buffer Transfer
                                        *   Enable                                                                    */
            uint32_t             : 1;
            __IOM uint32_t CMTCB : 2;  /*!< [11..10] Compare Match Source GTCCRB Register Buffer Transfer
                                        *   Enable                                                                    */
            __IOM uint32_t CMTCA : 2;  /*!< [9..8] Compare Match Source GTCCRA Register Buffer Transfer
                                        *   Enable                                                                    */
            uint32_t             : 2;
            __IOM uint32_t CCTDV : 1;  /*!< [5..5] Counter Clear Source GTDVU/GTDVD Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTADB : 1; /*!< [4..4] Counter Clear Source GTADTRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTADA : 1; /*!< [3..3] Counter Clear Source GTADTRA Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTPR : 1;  /*!< [2..2] Counter Clear Source GTPR Register Buffer Transfer Disable         */
            __IOM uint32_t CCTCB : 1;  /*!< [1..1] Counter Clear Source GTCCRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTCA : 1;  /*!< [0..0] Counter Clear Source GTCCRA Register Buffer Transfer
                                        *   Disable                                                                   */
#else
            __IOM uint32_t CCTCA : 1;  /*!< [0..0] Counter Clear Source GTCCRA Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTCB : 1;  /*!< [1..1] Counter Clear Source GTCCRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTPR  : 1; /*!< [2..2] Counter Clear Source GTPR Register Buffer Transfer Disable         */
            __IOM uint32_t CCTADA : 1; /*!< [3..3] Counter Clear Source GTADTRA Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTADB : 1; /*!< [4..4] Counter Clear Source GTADTRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CCTDV : 1;  /*!< [5..5] Counter Clear Source GTDVU/GTDVD Register Buffer Transfer
                                        *   Disable                                                                   */
            uint32_t             : 2;
            __IOM uint32_t CMTCA : 2;  /*!< [9..8] Compare Match Source GTCCRA Register Buffer Transfer
                                        *   Enable                                                                    */
            __IOM uint32_t CMTCB : 2;  /*!< [11..10] Compare Match Source GTCCRB Register Buffer Transfer
                                        *   Enable                                                                    */
            uint32_t              : 1;
            __IOM uint32_t CMTADA : 1; /*!< [13..13] Compare Match Source GTADTRA Register Buffer Transfer
                                        *   Enable                                                                    */
            __IOM uint32_t CMTADB : 1; /*!< [14..14] Compare Match Source GTADTRB Register Buffer Transfer
                                        *   Enable                                                                    */
            uint32_t             : 1;
            __IOM uint32_t CPTCA : 1;  /*!< [16..16] Overflow/Underflow Source GTCCRA Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTCB : 1;  /*!< [17..17] Overflow/Underflow Source GTCCRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTPR : 1;  /*!< [18..18] Overflow/Underflow Source GTPR Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTADA : 1; /*!< [19..19] Overflow/Underflow Source GTADTRA Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTADB : 1; /*!< [20..20] Overflow/Underflow Source GTADTRB Register Buffer Transfer
                                        *   Disable                                                                   */
            __IOM uint32_t CPTDV : 1;  /*!< [21..21] Overflow/Underflow Source GTDVU/GTDVD Register Buffer
                                        *   Transfer Disable                                                          */
            uint32_t             : 2;
            __IOM uint32_t CP3DB : 1;  /*!< [24..24] Complementary PWM mode 3,4 Double Buffer select                  */
            __IOM uint32_t CPBTD : 1;  /*!< [25..25] Complementary PWM mode Buffer Transfer Disable                   */
            __IOM uint32_t OLTTA : 2;  /*!< [27..26] GTIOCnA Output Level Buffer Transfer Timing Select               */
            __IOM uint32_t OLTTB : 2;  /*!< [29..28] GTIOCnB Output Level Buffer Transfer Timing Select               */
            uint32_t             : 2;
#endif
        } GTBER2_b;
    };

    union
    {
        __IOM uint32_t GTOLBR;         /*!< (@ 0x000000E4) General PWM Timer Output Level Buffer Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 11;
            __IOM uint32_t GTIOBB : 5; /*!< [20..16] GTIOB Buffer                                                     */
            uint32_t              : 11;
            __IOM uint32_t GTIOAB : 5; /*!< [4..0] GTIOA Buffer                                                       */
#else
            __IOM uint32_t GTIOAB : 5; /*!< [4..0] GTIOA Buffer                                                       */
            uint32_t              : 11;
            __IOM uint32_t GTIOBB : 5; /*!< [20..16] GTIOB Buffer                                                     */
            uint32_t              : 11;
#endif
        } GTOLBR_b;
    };
    __IM uint32_t RESERVED1;

    union
    {
        __IOM uint32_t GTICCR;         /*!< (@ 0x000000EC) General PWM Timer Inter Channel Cooperation Input
                                        *                  Capture Control Register                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t ICBGRP : 2; /*!< [31..30] GTCCRB Input Capture Group Select                                */
            uint32_t              : 5;
            __IOM uint32_t ICBCLK : 1; /*!< [24..24] Enable Count Clock as Source of Other Channel GTCCRB
                                        *   Input Capture                                                             */
            __IOM uint32_t ICBFPU : 1; /*!< [23..23] Enable Underflow as Source of Other Channel GTCCRB
                                        *   Input Capture                                                             */
            __IOM uint32_t ICBFPO : 1; /*!< [22..22] Enable Overflow as Source of Other Channel GTCCRB Input
                                        *   Capture                                                                   */
            __IOM uint32_t ICBFF : 1;  /*!< [21..21] Enable GTCCRF Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFE : 1;  /*!< [20..20] Enable GTCCRE Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFD : 1;  /*!< [19..19] Enable GTCCRD Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFC : 1;  /*!< [18..18] Enable GTCCRC Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFB : 1;  /*!< [17..17] Enable GTCCRB Register Compare Match/Input Capture
                                        *   as Source of Other Channel GTCCRB Input Capture                           */
            __IOM uint32_t ICBFA : 1;  /*!< [16..16] Enable GTCCRA Register Compare Match/Input Capture
                                        *   as Source of Other Channel GTCCRB Input Capture                           */
            __IOM uint32_t ICAGRP : 2; /*!< [15..14] GTCCRA Input Capture Group Select                                */
            uint32_t              : 5;
            __IOM uint32_t ICACLK : 1; /*!< [8..8] Enable Count Clock as Source of Other Channel GTCCRA
                                        *   Input Capture                                                             */
            __IOM uint32_t ICAFPU : 1; /*!< [7..7] Enable Underflow as Source of Other Channel GTCCRA Input
                                        *   Capture                                                                   */
            __IOM uint32_t ICAFPO : 1; /*!< [6..6] Enable Overflow as Source of Other Channel GTCCRA Input
                                        *   Capture                                                                   */
            __IOM uint32_t ICAFF : 1;  /*!< [5..5] Enable GTCCRF Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFE : 1;  /*!< [4..4] Enable GTCCRE Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFD : 1;  /*!< [3..3] Enable GTCCRD Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFC : 1;  /*!< [2..2] Enable GTCCRC Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFB : 1;  /*!< [1..1] Enable GTCCRB Register Compare Match/InputCapture as
                                        *   Source of Other Channel GTCCRA Input Capture                              */
            __IOM uint32_t ICAFA : 1;  /*!< [0..0] Enable GTCCRA Register Compare Match/Input Capture as
                                        *   Source of Other Channel GTCCRA Input Capture                              */
#else
            __IOM uint32_t ICAFA : 1;  /*!< [0..0] Enable GTCCRA Register Compare Match/Input Capture as
                                        *   Source of Other Channel GTCCRA Input Capture                              */
            __IOM uint32_t ICAFB : 1;  /*!< [1..1] Enable GTCCRB Register Compare Match/InputCapture as
                                        *   Source of Other Channel GTCCRA Input Capture                              */
            __IOM uint32_t ICAFC : 1;  /*!< [2..2] Enable GTCCRC Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFD : 1;  /*!< [3..3] Enable GTCCRD Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFE : 1;  /*!< [4..4] Enable GTCCRE Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFF : 1;  /*!< [5..5] Enable GTCCRF Register Compare Match as Source of Other
                                        *   Channel GTCCRA Input Capture                                              */
            __IOM uint32_t ICAFPO : 1; /*!< [6..6] Enable Overflow as Source of Other Channel GTCCRA Input
                                        *   Capture                                                                   */
            __IOM uint32_t ICAFPU : 1; /*!< [7..7] Enable Underflow as Source of Other Channel GTCCRA Input
                                        *   Capture                                                                   */
            __IOM uint32_t ICACLK : 1; /*!< [8..8] Enable Count Clock as Source of Other Channel GTCCRA
                                        *   Input Capture                                                             */
            uint32_t              : 5;
            __IOM uint32_t ICAGRP : 2; /*!< [15..14] GTCCRA Input Capture Group Select                                */
            __IOM uint32_t ICBFA  : 1; /*!< [16..16] Enable GTCCRA Register Compare Match/Input Capture
                                        *   as Source of Other Channel GTCCRB Input Capture                           */
            __IOM uint32_t ICBFB : 1;  /*!< [17..17] Enable GTCCRB Register Compare Match/Input Capture
                                        *   as Source of Other Channel GTCCRB Input Capture                           */
            __IOM uint32_t ICBFC : 1;  /*!< [18..18] Enable GTCCRC Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFD : 1;  /*!< [19..19] Enable GTCCRD Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFE : 1;  /*!< [20..20] Enable GTCCRE Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFF : 1;  /*!< [21..21] Enable GTCCRF Register Compare Match as Source of Other
                                        *   Channel GTCCRB Input Capture                                              */
            __IOM uint32_t ICBFPO : 1; /*!< [22..22] Enable Overflow as Source of Other Channel GTCCRB Input
                                        *   Capture                                                                   */
            __IOM uint32_t ICBFPU : 1; /*!< [23..23] Enable Underflow as Source of Other Channel GTCCRB
                                        *   Input Capture                                                             */
            __IOM uint32_t ICBCLK : 1; /*!< [24..24] Enable Count Clock as Source of Other Channel GTCCRB
                                        *   Input Capture                                                             */
            uint32_t              : 5;
            __IOM uint32_t ICBGRP : 2; /*!< [31..30] GTCCRB Input Capture Group Select                                */
#endif
        } GTICCR_b;
    };

    union
    {
        union
        {
            __IOM uint32_t GTSYNCFCR;  /*!< (@ 0x000000F0) General PWM Timer-linked Synchronization Control
                                        *                  Register                                                   */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint32_t            : 15;
                __IOM uint32_t SYST : 1; /*!< [16..16] Timer-Internal Synchronization Signal Synchronization
                                          *   Control                                                                   */
                uint32_t : 16;
#else
                uint32_t            : 16;
                __IOM uint32_t SYST : 1; /*!< [16..16] Timer-Internal Synchronization Signal Synchronization
                                          *   Control                                                                   */
                uint32_t : 15;
#endif
            } GTSYNCFCR_b;
        };

        union
        {
            __IOM uint32_t GTSYNCSCR;  /*!< (@ 0x000000F0) General PWM Timer-linked Synchronization Signal
                                        *                  Output Control Register                                    */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint32_t            : 30;
                __IOM uint32_t SYSG : 2; /*!< [1..0] Timer-Linked Synchronization Signal and Timer-Internal
                                          *   Synchronization Signal Output Enable                                      */
#else
                __IOM uint32_t SYSG : 2; /*!< [1..0] Timer-Linked Synchronization Signal and Timer-Internal
                                          *   Synchronization Signal Output Enable                                      */
                uint32_t : 30;
#endif
            } GTSYNCSCR_b;
        };
    };
} R_GPT0_Type;                         /*!< Size = 244 (0xf4)                                                         */

/* =========================================================================================================================== */
/* ================                                        R_GPT_HRPWM                                        ================ */
/* =========================================================================================================================== */

/**
 * @brief High Resolution PWM Waveform Generation Circuit 0 (R_GPT_HRPWM)
 */

typedef struct                         /*!< (@ 0x87424000) R_GPT_HRPWM Structure                                      */
{
    union
    {
        __IOM uint16_t HROCR;          /*!< (@ 0x00000000) HRPWM Operation Control Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint16_t              : 7;
            __IOM uint16_t FRANGE : 1; /*!< [8..8] Operating Clock Frequency Range Setting                            */
            uint16_t              : 6;
            __IOM uint16_t HRRST  : 1; /*!< [1..1] High Resolution PWM Waveform Generation Circuit Reset              */
            __IOM uint16_t DLLEN  : 1; /*!< [0..0] DLL Operation Enable                                               */
#else
            __IOM uint16_t DLLEN  : 1; /*!< [0..0] DLL Operation Enable                                               */
            __IOM uint16_t HRRST  : 1; /*!< [1..1] High Resolution PWM Waveform Generation Circuit Reset              */
            uint16_t              : 6;
            __IOM uint16_t FRANGE : 1; /*!< [8..8] Operating Clock Frequency Range Setting                            */
            uint16_t              : 7;
#endif
        } HROCR_b;
    };

    union
    {
        __IOM uint16_t HROCR2;         /*!< (@ 0x00000002) HRPWM Operation Control Register 2                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint16_t              : 4;
            __IOM uint16_t HRDIS3 : 1; /*!< [11..11] Channel 3 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            __IOM uint16_t HRDIS2 : 1; /*!< [10..10] Channel 2 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            __IOM uint16_t HRDIS1 : 1; /*!< [9..9] Channel 1 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            __IOM uint16_t HRDIS0 : 1; /*!< [8..8] Channel 0 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            uint16_t              : 4;
            __IOM uint16_t HRSEL3 : 1; /*!< [3..3] Channel 3 High Resolution PWM Waveform Output Select               */
            __IOM uint16_t HRSEL2 : 1; /*!< [2..2] Channel 2 High Resolution PWM Waveform Output Select               */
            __IOM uint16_t HRSEL1 : 1; /*!< [1..1] Channel 1 High Resolution PWM Waveform Output Select               */
            __IOM uint16_t HRSEL0 : 1; /*!< [0..0] Channel 0 High Resolution PWM Waveform Output Select               */
#else
            __IOM uint16_t HRSEL0 : 1; /*!< [0..0] Channel 0 High Resolution PWM Waveform Output Select               */
            __IOM uint16_t HRSEL1 : 1; /*!< [1..1] Channel 1 High Resolution PWM Waveform Output Select               */
            __IOM uint16_t HRSEL2 : 1; /*!< [2..2] Channel 2 High Resolution PWM Waveform Output Select               */
            __IOM uint16_t HRSEL3 : 1; /*!< [3..3] Channel 3 High Resolution PWM Waveform Output Select               */
            uint16_t              : 4;
            __IOM uint16_t HRDIS0 : 1; /*!< [8..8] Channel 0 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            __IOM uint16_t HRDIS1 : 1; /*!< [9..9] Channel 1 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            __IOM uint16_t HRDIS2 : 1; /*!< [10..10] Channel 2 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            __IOM uint16_t HRDIS3 : 1; /*!< [11..11] Channel 3 Rising and Falling Edge Adjustment Circuit
                                        *   Disable                                                                   */
            uint16_t : 4;
#endif
        } HROCR2_b;
    };
    __IM uint16_t                 RESERVED[10];
    __IOM R_GPT_HRPWM_HRREAR_Type HRREAR[4]; /*!< (@ 0x00000018) GTIOCn Pin Rising Edge Adjustment Registers                */
    __IOM R_GPT_HRPWM_HRREAR_Type HRFEAR[4]; /*!< (@ 0x00000028) GTIOCn Pin Falling Edge Adjustment Registers               */
} R_GPT_HRPWM_Type;                          /*!< Size = 56 (0x38)                                                          */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_GPT_REG_H */
