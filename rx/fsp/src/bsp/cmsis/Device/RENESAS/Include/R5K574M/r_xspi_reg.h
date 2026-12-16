/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_XSPI_REG_H
#define R_XSPI_REG_H

/* =========================================================================================================================== */
/* ================                              Device Specific Cluster Section                              ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_clusters
 * @{
 */

/**
 * @brief R_XSPI0_CMCFGCS [CMCFGCS] (xSPI Command Map Configuration registers)
 */
typedef struct
{
    union
    {
        __IOM uint32_t CMCFG0;         /*!< (@ 0x00000000) CSn Area Memory Mapped Mode Configuration Register
                                        *                  0                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t ADDRPCD : 8; /*!< [31..24] Address to be Replaced                                           */
            __IOM uint32_t ADDRPEN : 8; /*!< [23..16] Address Replace Enable                                           */
            uint32_t               : 10;
            __IOM uint32_t ARYAMD  : 1; /*!< [5..5] Array Address Mode Setting                                         */
            __IOM uint32_t WPBSTMD : 1; /*!< [4..4] WRAP Burst Mode Setting                                            */
            __IOM uint32_t ADDSIZE : 2; /*!< [3..2] Address Size Setting                                               */
            __IOM uint32_t FFMT    : 2; /*!< [1..0] Frame Format Setting                                               */
#else
            __IOM uint32_t FFMT    : 2; /*!< [1..0] Frame Format Setting                                               */
            __IOM uint32_t ADDSIZE : 2; /*!< [3..2] Address Size Setting                                               */
            __IOM uint32_t WPBSTMD : 1; /*!< [4..4] WRAP Burst Mode Setting                                            */
            __IOM uint32_t ARYAMD  : 1; /*!< [5..5] Array Address Mode Setting                                         */
            uint32_t               : 10;
            __IOM uint32_t ADDRPEN : 8; /*!< [23..16] Address Replace Enable                                           */
            __IOM uint32_t ADDRPCD : 8; /*!< [31..24] Address to be Replaced                                           */
#endif
        } CMCFG0_b;
    };

    union
    {
        __IOM uint32_t CMCFG1;         /*!< (@ 0x00000004) CSn Area Memory Mapped Mode Configuration Register
                                        *                  1                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 11;
            __IOM uint32_t RDLATE : 5;  /*!< [20..16] Read Latency Cycle Setting                                       */
            __IOM uint32_t RDCMD  : 16; /*!< [15..0] Read Command Setting                                              */
#else
            __IOM uint32_t RDCMD  : 16; /*!< [15..0] Read Command Setting                                              */
            __IOM uint32_t RDLATE : 5;  /*!< [20..16] Read Latency Cycle Setting                                       */
            uint32_t              : 11;
#endif
        } CMCFG1_b;
    };

    union
    {
        __IOM uint32_t CMCFG2;         /*!< (@ 0x00000008) CSn Area Memory Mapped Mode Configuration Register
                                        *                  2                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 11;
            __IOM uint32_t WRLATE : 5;  /*!< [20..16] Write Latency Cycle Setting                                      */
            __IOM uint32_t WRCMD  : 16; /*!< [15..0] Write Command Setting                                             */
#else
            __IOM uint32_t WRCMD  : 16; /*!< [15..0] Write Command Setting                                             */
            __IOM uint32_t WRLATE : 5;  /*!< [20..16] Write Latency Cycle Setting                                      */
            uint32_t              : 11;
#endif
        } CMCFG2_b;
    };
    __IM uint32_t RESERVED;
} R_XSPI0_CMCFGCS_Type;                /*!< Size = 16 (0x10)                                                          */

/**
 * @brief R_XSPI0_CDBUF [CDBUF] (xSPI BUF register)
 */
typedef struct
{
    union
    {
        __IOM uint32_t CDT;            /*!< (@ 0x00000000) Command Buffer Transaction Type Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CMD      : 16; /*!< [31..16] Command Field Setting                                            */
            __IOM uint32_t TRTYPE   : 1;  /*!< [15..15] Transaction Type Select                                          */
            uint32_t                : 1;
            __IOM uint32_t LATE     : 5;  /*!< [13..9] Latency Cycle Setting                                             */
            __IOM uint32_t DATASIZE : 4;  /*!< [8..5] Data Size Setting                                                  */
            __IOM uint32_t ADDSIZE  : 3;  /*!< [4..2] Address Size Setting                                               */
            __IOM uint32_t CMDSIZE  : 2;  /*!< [1..0] Command Size Setting                                               */
#else
            __IOM uint32_t CMDSIZE  : 2;  /*!< [1..0] Command Size Setting                                               */
            __IOM uint32_t ADDSIZE  : 3;  /*!< [4..2] Address Size Setting                                               */
            __IOM uint32_t DATASIZE : 4;  /*!< [8..5] Data Size Setting                                                  */
            __IOM uint32_t LATE     : 5;  /*!< [13..9] Latency Cycle Setting                                             */
            uint32_t                : 1;
            __IOM uint32_t TRTYPE   : 1;  /*!< [15..15] Transaction Type Select                                          */
            __IOM uint32_t CMD      : 16; /*!< [31..16] Command Field Setting                                            */
#endif
        } CDT_b;
    };

    union
    {
        __IOM uint32_t CDA;            /*!< (@ 0x00000004) Command Buffer Address Register                            */

        struct
        {
            __IOM uint32_t ADD : 32;   /*!< [31..0] Address                                                           */
        } CDA_b;
    };

    union
    {
        __IOM uint32_t CDD0;           /*!< (@ 0x00000008) Command Buffer Data Register 0                             */

        struct
        {
            __IOM uint32_t DATA : 32;  /*!< [31..0] Write/Read Data                                                   */
        } CDD0_b;
    };

    union
    {
        __IOM uint32_t CDD1;           /*!< (@ 0x0000000C) Command Buffer Data Register 1                             */

        struct
        {
            __IOM uint32_t DATA : 32;  /*!< [31..0] Write/Read Data                                                   */
        } CDD1_b;
    };
} R_XSPI0_CDBUF_Type;                  /*!< Size = 16 (0x10)                                                          */

/**
 * @brief R_XSPI0_CCCTLCS [CCCTLCS] (xSPI CS register)
 */
typedef struct
{
    union
    {
        __IOM uint32_t CCCTL0;         /*!< (@ 0x00000000) CSn Area Calibration Control Register 0                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 3;
            __IOM uint32_t CASFTEND : 5; /*!< [28..24] Maximum DS Delay Setting                                         */
            uint32_t                : 3;
            __IOM uint32_t CASFTSTA : 5; /*!< [20..16] Initial DS Delay Setting                                         */
            uint32_t                : 3;
            __IOM uint32_t CAITV    : 5; /*!< [12..8] Calibration Interval Select                                       */
            uint32_t                : 6;
            __IOM uint32_t CANOWR   : 1; /*!< [1..1] Read-Only Calibration Mode                                         */
            __IOM uint32_t CAEN     : 1; /*!< [0..0] Automatic Calibration Enable                                       */
#else
            __IOM uint32_t CAEN     : 1; /*!< [0..0] Automatic Calibration Enable                                       */
            __IOM uint32_t CANOWR   : 1; /*!< [1..1] Read-Only Calibration Mode                                         */
            uint32_t                : 6;
            __IOM uint32_t CAITV    : 5; /*!< [12..8] Calibration Interval Select                                       */
            uint32_t                : 3;
            __IOM uint32_t CASFTSTA : 5; /*!< [20..16] Initial DS Delay Setting                                         */
            uint32_t                : 3;
            __IOM uint32_t CASFTEND : 5; /*!< [28..24] Maximum DS Delay Setting                                         */
            uint32_t                : 3;
#endif
        } CCCTL0_b;
    };

    union
    {
        __IOM uint32_t CCCTL1;         /*!< (@ 0x00000004) CSn Area Calibration Control Register 1                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                  : 3;
            __IOM uint32_t CARDLATE   : 5; /*!< [28..24] Read Latency Cycle Setting                                       */
            uint32_t                  : 3;
            __IOM uint32_t CAWRLATE   : 5; /*!< [20..16] Write Latency Cycle Setting                                      */
            uint32_t                  : 7;
            __IOM uint32_t CADATASIZE : 4; /*!< [8..5] Data Size Setting                                                  */
            __IOM uint32_t CAADDSIZE  : 3; /*!< [4..2] Address Size Setting                                               */
            __IOM uint32_t CACMDSIZE  : 2; /*!< [1..0] Command Size Setting                                               */
#else
            __IOM uint32_t CACMDSIZE  : 2; /*!< [1..0] Command Size Setting                                               */
            __IOM uint32_t CAADDSIZE  : 3; /*!< [4..2] Address Size Setting                                               */
            __IOM uint32_t CADATASIZE : 4; /*!< [8..5] Data Size Setting                                                  */
            uint32_t                  : 7;
            __IOM uint32_t CAWRLATE   : 5; /*!< [20..16] Write Latency Cycle Setting                                      */
            uint32_t                  : 3;
            __IOM uint32_t CARDLATE   : 5; /*!< [28..24] Read Latency Cycle Setting                                       */
            uint32_t                  : 3;
#endif
        } CCCTL1_b;
    };

    union
    {
        __IOM uint32_t CCCTL2;         /*!< (@ 0x00000008) CSn Area Calibration Control Register 2                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CARDCMD : 16; /*!< [31..16] Read Command Setting                                             */
            __IOM uint32_t CAWRCMD : 16; /*!< [15..0] Write Command Setting                                             */
#else
            __IOM uint32_t CAWRCMD : 16; /*!< [15..0] Write Command Setting                                             */
            __IOM uint32_t CARDCMD : 16; /*!< [31..16] Read Command Setting                                             */
#endif
        } CCCTL2_b;
    };

    union
    {
        __IOM uint32_t CCCTL3;         /*!< (@ 0x0000000C) CSn Area Calibration Control Register 3                    */

        struct
        {
            __IOM uint32_t CAADD : 32; /*!< [31..0] Calibration pattern address                                       */
        } CCCTL3_b;
    };

    union
    {
        __IOM uint32_t CCCTL4;          /*!< (@ 0x00000010) CSn Area Calibration Control Register 4                    */

        struct
        {
            __IOM uint32_t CADATA : 32; /*!< [31..0] Calibration pattern data                                          */
        } CCCTL4_b;
    };

    union
    {
        __IOM uint32_t CCCTL5;          /*!< (@ 0x00000014) CSn Area Calibration Control Register 5                    */

        struct
        {
            __IOM uint32_t CADATA : 32; /*!< [31..0] Calibration pattern data                                          */
        } CCCTL5_b;
    };

    union
    {
        __IOM uint32_t CCCTL6;          /*!< (@ 0x00000018) CSn Area Calibration Control Register 6                    */

        struct
        {
            __IOM uint32_t CADATA : 32; /*!< [31..0] Calibration pattern data                                          */
        } CCCTL6_b;
    };

    union
    {
        __IOM uint32_t CCCTL7;          /*!< (@ 0x0000001C) CSn Area Calibration Control Register 7                    */

        struct
        {
            __IOM uint32_t CADATA : 32; /*!< [31..0] Calibration pattern data                                          */
        } CCCTL7_b;
    };
} R_XSPI0_CCCTLCS_Type;                 /*!< Size = 32 (0x20)                                                          */

/** @} */ /* End of group Device_Peripheral_clusters */

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                          R_XSPI0                                          ================ */
/* =========================================================================================================================== */

/**
 * @brief Expanded Serial Peripheral Interface 0 (R_XSPI0)
 */

typedef struct                         /*!< (@ 0x87868000) R_XSPI0 Structure                                          */
{
    union
    {
        __IOM uint32_t WRAPCFG;        /*!< (@ 0x00000000) Timing Configuration Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 3;
            __IOM uint32_t DSSFTCS1 : 5; /*!< [28..24] DS Phase Shift Setting 1                                         */
            uint32_t                : 11;
            __IOM uint32_t DSSFTCS0 : 5; /*!< [12..8] DS Phase Shift Setting 0                                          */
            uint32_t                : 8;
#else
            uint32_t                : 8;
            __IOM uint32_t DSSFTCS0 : 5; /*!< [12..8] DS Phase Shift Setting 0                                          */
            uint32_t                : 11;
            __IOM uint32_t DSSFTCS1 : 5; /*!< [28..24] DS Phase Shift Setting 1                                         */
            uint32_t                : 3;
#endif
        } WRAPCFG_b;
    };

    union
    {
        __IOM uint32_t COMCFG;         /*!< (@ 0x00000004) Common Configuration Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t OENEGEX : 1; /*!< [17..17] Output Enable Negation Delay                                     */
            __IOM uint32_t OEASTEX : 1; /*!< [16..16] Output Enable Assertion Delay                                    */
            uint32_t               : 16;
#else
            uint32_t               : 16;
            __IOM uint32_t OEASTEX : 1; /*!< [16..16] Output Enable Assertion Delay                                    */
            __IOM uint32_t OENEGEX : 1; /*!< [17..17] Output Enable Negation Delay                                     */
            uint32_t               : 14;
#endif
        } COMCFG_b;
    };

    union
    {
        __IOM uint32_t BMCFGCH[2];       /*!< (@ 0x00000008) Memory Mapped Mode Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CMBTIM  : 8; /*!< [31..24] Combination Timer Timeout Period Setting                         */
            uint32_t               : 7;
            __IOM uint32_t PREEN   : 1; /*!< [16..16] Prefetch Function Enable                                         */
            __IOM uint32_t MWRSIZE : 8; /*!< [15..8] Write Data Size Select                                            */
            __IOM uint32_t MWRCOMB : 1; /*!< [7..7] Write Data Combination Mode Enable                                 */
            uint32_t               : 6;
            __IOM uint32_t WRMD    : 1; /*!< [0..0] Internal Bus Write Cycle Response Mode Select                      */
#else
            __IOM uint32_t WRMD    : 1; /*!< [0..0] Internal Bus Write Cycle Response Mode Select                      */
            uint32_t               : 6;
            __IOM uint32_t MWRCOMB : 1; /*!< [7..7] Write Data Combination Mode Enable                                 */
            __IOM uint32_t MWRSIZE : 8; /*!< [15..8] Write Data Size Select                                            */
            __IOM uint32_t PREEN   : 1; /*!< [16..16] Prefetch Function Enable                                         */
            uint32_t               : 7;
            __IOM uint32_t CMBTIM  : 8; /*!< [31..24] Combination Timer Timeout Period Setting                         */
#endif
        } BMCFGCH_b[2];
    };

    __IOM R_XSPI0_CMCFGCS_Type CMCFGCS[2]; /*!< (@ 0x00000010) xSPI Command Map Configuration registers                   */
    __IM uint32_t              RESERVED1[8];

    union
    {
        __IOM uint32_t LIOCFGCS[2];    /*!< (@ 0x00000050) CS[0..1] Area I/O Signal Configuration Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DDRSMPEX  : 4;  /*!< [31..28] DDR Data Sampling Period Extension                               */
            __IOM uint32_t SDRSMPSFT : 4;  /*!< [27..24] SDR Data Sampling Timing Delay                                   */
            __IOM uint32_t SDRSMPMD  : 1;  /*!< [23..23] SDR Data Sampling Timing Setting                                 */
            __IOM uint32_t SDRDRV    : 1;  /*!< [22..22] SDR Data Output Timing Setting                                   */
            __IOM uint32_t CSNEGEX   : 1;  /*!< [21..21] CS Negation Delay                                                */
            __IOM uint32_t CSASTEX   : 1;  /*!< [20..20] CS Assertion Delay                                               */
            __IOM uint32_t CSMIN     : 4;  /*!< [19..16] CS Minimum High Width Setting                                    */
            uint32_t                 : 4;
            __IOM uint32_t WRMSKMD   : 1;  /*!< [11..11] Write Data Mask Enable                                           */
            __IOM uint32_t LATEMD    : 1;  /*!< [10..10] Latency Mode Select                                              */
            __IOM uint32_t PRTMD     : 10; /*!< [9..0] Protocol Mode Setting                                              */
#else
            __IOM uint32_t PRTMD     : 10; /*!< [9..0] Protocol Mode Setting                                              */
            __IOM uint32_t LATEMD    : 1;  /*!< [10..10] Latency Mode Select                                              */
            __IOM uint32_t WRMSKMD   : 1;  /*!< [11..11] Write Data Mask Enable                                           */
            uint32_t                 : 4;
            __IOM uint32_t CSMIN     : 4;  /*!< [19..16] CS Minimum High Width Setting                                    */
            __IOM uint32_t CSASTEX   : 1;  /*!< [20..20] CS Assertion Delay                                               */
            __IOM uint32_t CSNEGEX   : 1;  /*!< [21..21] CS Negation Delay                                                */
            __IOM uint32_t SDRDRV    : 1;  /*!< [22..22] SDR Data Output Timing Setting                                   */
            __IOM uint32_t SDRSMPMD  : 1;  /*!< [23..23] SDR Data Sampling Timing Setting                                 */
            __IOM uint32_t SDRSMPSFT : 4;  /*!< [27..24] SDR Data Sampling Timing Delay                                   */
            __IOM uint32_t DDRSMPEX  : 4;  /*!< [31..28] DDR Data Sampling Period Extension                               */
#endif
        } LIOCFGCS_b[2];
    };
    __IM uint32_t RESERVED2;

    union
    {
        __IOM uint32_t MEMEXTCFG;      /*!< (@ 0x0000005C) Memory Access Extension Configuration Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                  : 19;
            __IOM uint32_t DSVLDMDCS1 : 1; /*!< [12..12] DS Valid Cycle Setting 1                                         */
            uint32_t                  : 3;
            __IOM uint32_t DSEXTMDCS1 : 1; /*!< [8..8] DS Receive Wait Extension Mode 1                                   */
            uint32_t                  : 3;
            __IOM uint32_t DSVLDMDCS0 : 1; /*!< [4..4] DS Valid Cycle Setting 0                                           */
            uint32_t                  : 3;
            __IOM uint32_t DSEXTMDCS0 : 1; /*!< [0..0] DS Receive Wait Extension Mode 0                                   */
#else
            __IOM uint32_t DSEXTMDCS0 : 1; /*!< [0..0] DS Receive Wait Extension Mode 0                                   */
            uint32_t                  : 3;
            __IOM uint32_t DSVLDMDCS0 : 1; /*!< [4..4] DS Valid Cycle Setting 0                                           */
            uint32_t                  : 3;
            __IOM uint32_t DSEXTMDCS1 : 1; /*!< [8..8] DS Receive Wait Extension Mode 1                                   */
            uint32_t                  : 3;
            __IOM uint32_t DSVLDMDCS1 : 1; /*!< [12..12] DS Valid Cycle Setting 1                                         */
            uint32_t                  : 19;
#endif
        } MEMEXTCFG_b;
    };

    union
    {
        __IOM uint32_t BMCTL0;         /*!< (@ 0x00000060) Memory Mapped Mode Control Register 0                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 28;
            __IOM uint32_t CH0CS1ACC : 2; /*!< [3..2] Target Device 1 Memory Access Enable                               */
            __IOM uint32_t CH0CS0ACC : 2; /*!< [1..0] Target Device 0 Memory Access Enable                               */
#else
            __IOM uint32_t CH0CS0ACC : 2; /*!< [1..0] Target Device 0 Memory Access Enable                               */
            __IOM uint32_t CH0CS1ACC : 2; /*!< [3..2] Target Device 1 Memory Access Enable                               */
            uint32_t                 : 28;
#endif
        } BMCTL0_b;
    };

    union
    {
        __OM uint32_t BMCTL1;          /*!< (@ 0x00000064) Memory Mapped Mode Control Register 1                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 21;
            __OM uint32_t PBUFCLRCH0 : 1; /*!< [10..10] Prefetch Buffer Clear                                            */
            uint32_t                 : 1;
            __OM uint32_t MWRPUSHCH0 : 1; /*!< [8..8] Write Data Push                                                    */
            uint32_t                 : 8;
#else
            uint32_t                 : 8;
            __OM uint32_t MWRPUSHCH0 : 1; /*!< [8..8] Write Data Push                                                    */
            uint32_t                 : 1;
            __OM uint32_t PBUFCLRCH0 : 1; /*!< [10..10] Prefetch Buffer Clear                                            */
            uint32_t                 : 21;
#endif
        } BMCTL1_b;
    };

    union
    {
        __IOM uint32_t CMCTLCH[2];     /*!< (@ 0x00000068) xSPI Command Map Control register ch0                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 15;
            __IOM uint32_t XIPEN     : 1; /*!< [16..16] XIP Mode Enable                                                  */
            __IOM uint32_t XIPEXCODE : 8; /*!< [15..8] XIP Mode Exit Code Setting                                        */
            __IOM uint32_t XIPENCODE : 8; /*!< [7..0] XIP Mode Enter Code Setting                                        */
#else
            __IOM uint32_t XIPENCODE : 8; /*!< [7..0] XIP Mode Enter Code Setting                                        */
            __IOM uint32_t XIPEXCODE : 8; /*!< [15..8] XIP Mode Exit Code Setting                                        */
            __IOM uint32_t XIPEN     : 1; /*!< [16..16] XIP Mode Enable                                                  */
            uint32_t                 : 15;
#endif
        } CMCTLCH_b[2];
    };

    union
    {
        __IOM uint32_t CDCTL0;         /*!< (@ 0x00000070) Indirect Access Mode Control Register 0                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 4;
            __IOM uint32_t PERREP : 4; /*!< [27..24] Transaction Repetition Count Setting                             */
            uint32_t              : 3;
            __IOM uint32_t PERITV : 5; /*!< [20..16] Transaction Interval Setting                                     */
            uint32_t              : 10;
            __IOM uint32_t TRNUM  : 2; /*!< [5..4] Transaction Number Setting                                         */
            __IOM uint32_t CSSEL  : 1; /*!< [3..3] Chip Select                                                        */
            uint32_t              : 1;
            __IOM uint32_t PERMD  : 1; /*!< [1..1] Periodic Mode Setting                                              */
            __IOM uint32_t TRREQ  : 1; /*!< [0..0] Transaction Request                                                */
#else
            __IOM uint32_t TRREQ  : 1; /*!< [0..0] Transaction Request                                                */
            __IOM uint32_t PERMD  : 1; /*!< [1..1] Periodic Mode Setting                                              */
            uint32_t              : 1;
            __IOM uint32_t CSSEL  : 1; /*!< [3..3] Chip Select                                                        */
            __IOM uint32_t TRNUM  : 2; /*!< [5..4] Transaction Number Setting                                         */
            uint32_t              : 10;
            __IOM uint32_t PERITV : 5; /*!< [20..16] Transaction Interval Setting                                     */
            uint32_t              : 3;
            __IOM uint32_t PERREP : 4; /*!< [27..24] Transaction Repetition Count Setting                             */
            uint32_t              : 4;
#endif
        } CDCTL0_b;
    };

    union
    {
        __IOM uint32_t CDCTL1;          /*!< (@ 0x00000074) Indirect Access Mode Control Register 1                    */

        struct
        {
            __IOM uint32_t PEREXP : 32; /*!< [31..0] Periodic transaction expected value                               */
        } CDCTL1_b;
    };

    union
    {
        __IOM uint32_t CDCTL2;          /*!< (@ 0x00000078) Indirect Access Mode Control register 2                    */

        struct
        {
            __IOM uint32_t PERMSK : 32; /*!< [31..0] Periodic transaction masked value                                 */
        } CDCTL2_b;
    };
    __IM uint32_t            RESERVED3;
    __IOM R_XSPI0_CDBUF_Type CDBUF[4];  /*!< (@ 0x00000080) xSPI BUF register                                          */
    __IM uint32_t            RESERVED4[16];

    union
    {
        __IOM uint32_t LPCTL0;         /*!< (@ 0x00000100) Signal Pattern Control Register 0                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t XD2VAL : 1; /*!< [31..31] XIP Disable Pattern 2nd Phase Output Level Select                */
            uint32_t              : 2;
            __IOM uint32_t XD2LEN : 5; /*!< [28..24] XIP Disable Pattern 2nd Phase Length Setting                     */
            __IOM uint32_t XD1VAL : 1; /*!< [23..23] XIP Disable Pattern 1st Phase Output Level Select                */
            uint32_t              : 2;
            __IOM uint32_t XD1LEN : 5; /*!< [20..16] XIP Disable Pattern 1st Phase Length Setting                     */
            uint32_t              : 10;
            __IOM uint32_t XDPIN  : 2; /*!< [5..4] XIP Disable Pattern Output Pin Select                              */
            __IOM uint32_t CSSEL  : 1; /*!< [3..3] Chip Select                                                        */
            uint32_t              : 2;
            __IOM uint32_t PATREQ : 1; /*!< [0..0] XIP Disable Pattern Generation Request                             */
#else
            __IOM uint32_t PATREQ : 1; /*!< [0..0] XIP Disable Pattern Generation Request                             */
            uint32_t              : 2;
            __IOM uint32_t CSSEL  : 1; /*!< [3..3] Chip Select                                                        */
            __IOM uint32_t XDPIN  : 2; /*!< [5..4] XIP Disable Pattern Output Pin Select                              */
            uint32_t              : 10;
            __IOM uint32_t XD1LEN : 5; /*!< [20..16] XIP Disable Pattern 1st Phase Length Setting                     */
            uint32_t              : 2;
            __IOM uint32_t XD1VAL : 1; /*!< [23..23] XIP Disable Pattern 1st Phase Output Level Select                */
            __IOM uint32_t XD2LEN : 5; /*!< [28..24] XIP Disable Pattern 2nd Phase Length Setting                     */
            uint32_t              : 2;
            __IOM uint32_t XD2VAL : 1; /*!< [31..31] XIP Disable Pattern 2nd Phase Output Level Select                */
#endif
        } LPCTL0_b;
    };

    union
    {
        __IOM uint32_t LPCTL1;         /*!< (@ 0x00000104) Signal Pattern Control Register 1                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 17;
            __IOM uint32_t RSTSU  : 3; /*!< [14..12] Reset Pattern Data Output Hold Time Setting                      */
            uint32_t              : 1;
            __IOM uint32_t RSTWID : 3; /*!< [10..8] Reset Pattern Width Select                                        */
            uint32_t              : 2;
            __IOM uint32_t RSTREP : 2; /*!< [5..4] Reset Pattern Repetition Count Select                              */
            __IOM uint32_t CSSEL  : 1; /*!< [3..3] Chip Select                                                        */
            uint32_t              : 1;
            __IOM uint32_t PATREQ : 2; /*!< [1..0] Signal Pattern Generation Request                                  */
#else
            __IOM uint32_t PATREQ : 2; /*!< [1..0] Signal Pattern Generation Request                                  */
            uint32_t              : 1;
            __IOM uint32_t CSSEL  : 1; /*!< [3..3] Chip Select                                                        */
            __IOM uint32_t RSTREP : 2; /*!< [5..4] Reset Pattern Repetition Count Select                              */
            uint32_t              : 2;
            __IOM uint32_t RSTWID : 3; /*!< [10..8] Reset Pattern Width Select                                        */
            uint32_t              : 1;
            __IOM uint32_t RSTSU  : 3; /*!< [14..12] Reset Pattern Data Output Hold Time Setting                      */
            uint32_t              : 17;
#endif
        } LPCTL1_b;
    };

    union
    {
        __IOM uint32_t LIOCTL;         /*!< (@ 0x00000108) I/O Signal Control Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 14;
            __IOM uint32_t RSTCS1 : 1; /*!< [17..17] RESET1# Signal Output Control                                    */
            __IOM uint32_t RSTCS0 : 1; /*!< [16..16] RESET0# Signal Output Control                                    */
            uint32_t              : 14;
            __IOM uint32_t WPCS1  : 1; /*!< [1..1] WP1# Signal Output Control                                         */
            __IOM uint32_t WPCS0  : 1; /*!< [0..0] WP0# Signal Output Control                                         */
#else
            __IOM uint32_t WPCS0  : 1; /*!< [0..0] WP0# Signal Output Control                                         */
            __IOM uint32_t WPCS1  : 1; /*!< [1..1] WP1# Signal Output Control                                         */
            uint32_t              : 14;
            __IOM uint32_t RSTCS0 : 1; /*!< [16..16] RESET0# Signal Output Control                                    */
            __IOM uint32_t RSTCS1 : 1; /*!< [17..17] RESET1# Signal Output Control                                    */
            uint32_t              : 14;
#endif
        } LIOCTL_b;
    };
    __IM uint32_t              RESERVED5[9];
    __IOM R_XSPI0_CCCTLCS_Type CCCTLCS[2]; /*!< (@ 0x00000130) xSPI CS register                                           */
    __IM uint32_t              RESERVED6[5];

    union
    {
        __IM uint32_t COMSTT;          /*!< (@ 0x00000184) Common Status Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 9;
            __IM uint32_t RSTOCS1    : 1; /*!< [22..22] RSTO1# Signal Monitor Flag                                       */
            __IM uint32_t INTCS1     : 1; /*!< [21..21] INT1# Signal Monitor Flag                                        */
            __IM uint32_t ECSCS1     : 1; /*!< [20..20] ECS1# Signal Monitor Flag                                        */
            uint32_t                 : 1;
            __IM uint32_t RSTOCS0    : 1; /*!< [18..18] RSTO0# Signal Monitor Flag                                       */
            __IM uint32_t INTCS0     : 1; /*!< [17..17] INT0# Signal Monitor Flag                                        */
            __IM uint32_t ECSCS0     : 1; /*!< [16..16] ECS0# Signal Monitor Flag                                        */
            uint32_t                 : 9;
            __IM uint32_t WRBUFNECH0 : 1; /*!< [6..6] Write Buffer Not Empty Flag                                        */
            uint32_t                 : 1;
            __IM uint32_t PBUFNECH0  : 1; /*!< [4..4] Prefetch Buffer Not Empty Flag                                     */
            uint32_t                 : 3;
            __IM uint32_t MEMACCCH0  : 1; /*!< [0..0] Memory Access Status Flag                                          */
#else
            __IM uint32_t MEMACCCH0  : 1; /*!< [0..0] Memory Access Status Flag                                          */
            uint32_t                 : 3;
            __IM uint32_t PBUFNECH0  : 1; /*!< [4..4] Prefetch Buffer Not Empty Flag                                     */
            uint32_t                 : 1;
            __IM uint32_t WRBUFNECH0 : 1; /*!< [6..6] Write Buffer Not Empty Flag                                        */
            uint32_t                 : 9;
            __IM uint32_t ECSCS0     : 1; /*!< [16..16] ECS0# Signal Monitor Flag                                        */
            __IM uint32_t INTCS0     : 1; /*!< [17..17] INT0# Signal Monitor Flag                                        */
            __IM uint32_t RSTOCS0    : 1; /*!< [18..18] RSTO0# Signal Monitor Flag                                       */
            uint32_t                 : 1;
            __IM uint32_t ECSCS1     : 1; /*!< [20..20] ECS1# Signal Monitor Flag                                        */
            __IM uint32_t INTCS1     : 1; /*!< [21..21] INT1# Signal Monitor Flag                                        */
            __IM uint32_t RSTOCS1    : 1; /*!< [22..22] RSTO1# Signal Monitor Flag                                       */
            uint32_t                 : 9;
#endif
        } COMSTT_b;
    };

    union
    {
        __IM uint32_t CASTTCS[2];      /*!< (@ 0x00000188) CS[0..1] Area Calibration Status Register                  */

        struct
        {
            __IM uint32_t CASUC : 32;  /*!< [31..0] Read Comparison Result Flag n                                     */
        } CASTTCS_b[2];
    };

    union
    {
        __IM uint32_t INTS;            /*!< (@ 0x00000190) Interrupt Status Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t CASUCCS1  : 1; /*!< [31..31] Calibration Success Flag 1                                       */
            __IM uint32_t CASUCCS0  : 1; /*!< [30..30] Calibration Success Flag 0                                       */
            __IM uint32_t CAFAILCS1 : 1; /*!< [29..29] Calibration Failure Flag 1                                       */
            __IM uint32_t CAFAILCS0 : 1; /*!< [28..28] Calibration Failure Flag 0                                       */
            uint32_t                : 7;
            __IM uint32_t BUSERRCH0 : 1; /*!< [20..20] Internal Bus Error Flag                                          */
            uint32_t                : 6;
            __IM uint32_t INTCS1    : 1; /*!< [13..13] INT1 Detection Flag                                              */
            __IM uint32_t INTCS0    : 1; /*!< [12..12] INT0 Detection Flag                                              */
            uint32_t                : 2;
            __IM uint32_t ECSCS1    : 1; /*!< [9..9] ECC Error Detection Flag 1                                         */
            __IM uint32_t ECSCS0    : 1; /*!< [8..8] ECC Error Detection Flag 0                                         */
            uint32_t                : 2;
            __IM uint32_t DSTOCS1   : 1; /*!< [5..5] DS Timeout Flag 1                                                  */
            __IM uint32_t DSTOCS0   : 1; /*!< [4..4] DS Timeout Flag 0                                                  */
            __IM uint32_t PERTO     : 1; /*!< [3..3] Periodic Transaction Timeout Flag                                  */
            uint32_t                : 1;
            __IM uint32_t PATCMP    : 1; /*!< [1..1] Signal Pattern Generation Completion Flag                          */
            __IM uint32_t CMDCMP    : 1; /*!< [0..0] Command Issuance Completion Flag                                   */
#else
            __IM uint32_t CMDCMP    : 1; /*!< [0..0] Command Issuance Completion Flag                                   */
            __IM uint32_t PATCMP    : 1; /*!< [1..1] Signal Pattern Generation Completion Flag                          */
            uint32_t                : 1;
            __IM uint32_t PERTO     : 1; /*!< [3..3] Periodic Transaction Timeout Flag                                  */
            __IM uint32_t DSTOCS0   : 1; /*!< [4..4] DS Timeout Flag 0                                                  */
            __IM uint32_t DSTOCS1   : 1; /*!< [5..5] DS Timeout Flag 1                                                  */
            uint32_t                : 2;
            __IM uint32_t ECSCS0    : 1; /*!< [8..8] ECC Error Detection Flag 0                                         */
            __IM uint32_t ECSCS1    : 1; /*!< [9..9] ECC Error Detection Flag 1                                         */
            uint32_t                : 2;
            __IM uint32_t INTCS0    : 1; /*!< [12..12] INT0 Detection Flag                                              */
            __IM uint32_t INTCS1    : 1; /*!< [13..13] INT1 Detection Flag                                              */
            uint32_t                : 6;
            __IM uint32_t BUSERRCH0 : 1; /*!< [20..20] Internal Bus Error Flag                                          */
            uint32_t                : 7;
            __IM uint32_t CAFAILCS0 : 1; /*!< [28..28] Calibration Failure Flag 0                                       */
            __IM uint32_t CAFAILCS1 : 1; /*!< [29..29] Calibration Failure Flag 1                                       */
            __IM uint32_t CASUCCS0  : 1; /*!< [30..30] Calibration Success Flag 0                                       */
            __IM uint32_t CASUCCS1  : 1; /*!< [31..31] Calibration Success Flag 1                                       */
#endif
        } INTS_b;
    };

    union
    {
        __OM uint32_t INTC;            /*!< (@ 0x00000194) Interrupt Clear Register                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __OM uint32_t CASUCCS1C  : 1; /*!< [31..31] Calibration Success Flag 1 Clear                                 */
            __OM uint32_t CASUCCS0C  : 1; /*!< [30..30] Calibration Success Flag 0 Clear                                 */
            __OM uint32_t CAFAILCS1C : 1; /*!< [29..29] Calibration Failure Flag 1 Clear                                 */
            __OM uint32_t CAFAILCS0C : 1; /*!< [28..28] Calibration Failure Flag 0 Clear                                 */
            uint32_t                 : 7;
            __OM uint32_t BUSERRCH0C : 1; /*!< [20..20] Internal Bus Error Flag Clear                                    */
            uint32_t                 : 6;
            __OM uint32_t INTCS1C    : 1; /*!< [13..13] INT1 Detection Flag Clear                                        */
            __OM uint32_t INTCS0C    : 1; /*!< [12..12] INT0 Detection Flag Clear                                        */
            uint32_t                 : 2;
            __OM uint32_t ECSCS1C    : 1; /*!< [9..9] ECC Error Detection Flag 1 Clear                                   */
            __OM uint32_t ECSCS0C    : 1; /*!< [8..8] ECC Error Detection Flag 0 Clear                                   */
            uint32_t                 : 2;
            __OM uint32_t DSTOCS1C   : 1; /*!< [5..5] DS Timeout Flag 1 Clear                                            */
            __OM uint32_t DSTOCS0C   : 1; /*!< [4..4] DS Timeout Flag 0 Clear                                            */
            __OM uint32_t PERTOC     : 1; /*!< [3..3] Periodic Transaction Timeout Flag Clear                            */
            uint32_t                 : 1;
            __OM uint32_t PATCMPC    : 1; /*!< [1..1] Signal Pattern Generation Completion Flag Clear                    */
            __OM uint32_t CMDCMPC    : 1; /*!< [0..0] Command Issuance Completion Flag Clear                             */
#else
            __OM uint32_t CMDCMPC    : 1; /*!< [0..0] Command Issuance Completion Flag Clear                             */
            __OM uint32_t PATCMPC    : 1; /*!< [1..1] Signal Pattern Generation Completion Flag Clear                    */
            uint32_t                 : 1;
            __OM uint32_t PERTOC     : 1; /*!< [3..3] Periodic Transaction Timeout Flag Clear                            */
            __OM uint32_t DSTOCS0C   : 1; /*!< [4..4] DS Timeout Flag 0 Clear                                            */
            __OM uint32_t DSTOCS1C   : 1; /*!< [5..5] DS Timeout Flag 1 Clear                                            */
            uint32_t                 : 2;
            __OM uint32_t ECSCS0C    : 1; /*!< [8..8] ECC Error Detection Flag 0 Clear                                   */
            __OM uint32_t ECSCS1C    : 1; /*!< [9..9] ECC Error Detection Flag 1 Clear                                   */
            uint32_t                 : 2;
            __OM uint32_t INTCS0C    : 1; /*!< [12..12] INT0 Detection Flag Clear                                        */
            __OM uint32_t INTCS1C    : 1; /*!< [13..13] INT1 Detection Flag Clear                                        */
            uint32_t                 : 6;
            __OM uint32_t BUSERRCH0C : 1; /*!< [20..20] Internal Bus Error Flag Clear                                    */
            uint32_t                 : 7;
            __OM uint32_t CAFAILCS0C : 1; /*!< [28..28] Calibration Failure Flag 0 Clear                                 */
            __OM uint32_t CAFAILCS1C : 1; /*!< [29..29] Calibration Failure Flag 1 Clear                                 */
            __OM uint32_t CASUCCS0C  : 1; /*!< [30..30] Calibration Success Flag 0 Clear                                 */
            __OM uint32_t CASUCCS1C  : 1; /*!< [31..31] Calibration Success Flag 1 Clear                                 */
#endif
        } INTC_b;
    };

    union
    {
        __IOM uint32_t INTE;           /*!< (@ 0x00000198) Interrupt Enable Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t CASUCCS1E  : 1; /*!< [31..31] Calibration Success Interrupt 1 Enable                           */
            __IOM uint32_t CASUCCS0E  : 1; /*!< [30..30] Calibration Success Interrupt 0 Enable                           */
            __IOM uint32_t CAFAILCS1E : 1; /*!< [29..29] Calibration Failure Interrupt 1 Enable                           */
            __IOM uint32_t CAFAILCS0E : 1; /*!< [28..28] Calibration Failure Interrupt 0 Enable                           */
            uint32_t                  : 7;
            __IOM uint32_t BUSERRCH0E : 1; /*!< [20..20] Internal Bus Error Interrupt Enable                              */
            uint32_t                  : 6;
            __IOM uint32_t INTCS1E    : 1; /*!< [13..13] INT1 Detection Interrupt Enable                                  */
            __IOM uint32_t INTCS0E    : 1; /*!< [12..12] INT0 Detection Interrupt Enable                                  */
            uint32_t                  : 2;
            __IOM uint32_t ECSCS1E    : 1; /*!< [9..9] ECC Error Detection Interrupt 1 Enable                             */
            __IOM uint32_t ECSCS0E    : 1; /*!< [8..8] ECC Error Detection Interrupt 0 Enable                             */
            uint32_t                  : 2;
            __IOM uint32_t DSTOCS1E   : 1; /*!< [5..5] DS Timeout Interrupt 1 Enable                                      */
            __IOM uint32_t DSTOCS0E   : 1; /*!< [4..4] DS Timeout Interrupt 0 Enable                                      */
            __IOM uint32_t PERTOE     : 1; /*!< [3..3] Periodic Transaction Timeout Interrupt Enable                      */
            uint32_t                  : 1;
            __IOM uint32_t PATCMPE    : 1; /*!< [1..1] Signal Pattern Generation Completion Interrupt Enable              */
            __IOM uint32_t CMDCMPE    : 1; /*!< [0..0] Command Issuance Completion Interrupt Enable                       */
#else
            __IOM uint32_t CMDCMPE    : 1; /*!< [0..0] Command Issuance Completion Interrupt Enable                       */
            __IOM uint32_t PATCMPE    : 1; /*!< [1..1] Signal Pattern Generation Completion Interrupt Enable              */
            uint32_t                  : 1;
            __IOM uint32_t PERTOE     : 1; /*!< [3..3] Periodic Transaction Timeout Interrupt Enable                      */
            __IOM uint32_t DSTOCS0E   : 1; /*!< [4..4] DS Timeout Interrupt 0 Enable                                      */
            __IOM uint32_t DSTOCS1E   : 1; /*!< [5..5] DS Timeout Interrupt 1 Enable                                      */
            uint32_t                  : 2;
            __IOM uint32_t ECSCS0E    : 1; /*!< [8..8] ECC Error Detection Interrupt 0 Enable                             */
            __IOM uint32_t ECSCS1E    : 1; /*!< [9..9] ECC Error Detection Interrupt 1 Enable                             */
            uint32_t                  : 2;
            __IOM uint32_t INTCS0E    : 1; /*!< [12..12] INT0 Detection Interrupt Enable                                  */
            __IOM uint32_t INTCS1E    : 1; /*!< [13..13] INT1 Detection Interrupt Enable                                  */
            uint32_t                  : 6;
            __IOM uint32_t BUSERRCH0E : 1; /*!< [20..20] Internal Bus Error Interrupt Enable                              */
            uint32_t                  : 7;
            __IOM uint32_t CAFAILCS0E : 1; /*!< [28..28] Calibration Failure Interrupt 0 Enable                           */
            __IOM uint32_t CAFAILCS1E : 1; /*!< [29..29] Calibration Failure Interrupt 1 Enable                           */
            __IOM uint32_t CASUCCS0E  : 1; /*!< [30..30] Calibration Success Interrupt 0 Enable                           */
            __IOM uint32_t CASUCCS1E  : 1; /*!< [31..31] Calibration Success Interrupt 1 Enable                           */
#endif
        } INTE_b;
    };
} R_XSPI0_Type;                            /*!< Size = 412 (0x19c)                                                        */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_XSPI_REG_H */
