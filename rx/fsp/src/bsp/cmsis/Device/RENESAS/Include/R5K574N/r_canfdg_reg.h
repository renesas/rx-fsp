/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_CANFDG_REG_H
#define R_CANFDG_REG_H

/* =========================================================================================================================== */
/* ================                              Device Specific Cluster Section                              ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_clusters
 * @{
 */

/**
 * @brief R_CANFDG_CFDC [CFDC] (Channel Control/Status)
 */
typedef struct
{
    union
    {
        __IOM uint32_t NBCR;           /*!< (@ 0x00000000) Nominal Bit Rate Configuration Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t TSEG2 : 7;  /*!< [31..25] Time Segment 2 Control                                           */
            __IOM uint32_t TSEG1 : 8;  /*!< [24..17] Time Segment 1 Control                                           */
            __IOM uint32_t SJW   : 7;  /*!< [16..10] Resynchronization Jump Width Control                             */
            __IOM uint32_t BRP   : 10; /*!< [9..0] Bit Rate Prescaler Setting                                         */
#else
            __IOM uint32_t BRP   : 10; /*!< [9..0] Bit Rate Prescaler Setting                                         */
            __IOM uint32_t SJW   : 7;  /*!< [16..10] Resynchronization Jump Width Control                             */
            __IOM uint32_t TSEG1 : 8;  /*!< [24..17] Time Segment 1 Control                                           */
            __IOM uint32_t TSEG2 : 7;  /*!< [31..25] Time Segment 2 Control                                           */
#endif
        } NBCR_b;
    };

    union
    {
        __IOM uint32_t CHCR;           /*!< (@ 0x00000004) Channel Control Register                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t ROME   : 1; /*!< [31..31] Restricted Operation Mode Enable                                 */
            __IOM uint32_t BFT    : 1; /*!< [30..30] Bit Flip Test                                                    */
            uint32_t              : 3;
            __IOM uint32_t CTMS   : 2; /*!< [26..25] Channel Test Mode Select                                         */
            __IOM uint32_t CTME   : 1; /*!< [24..24] Channel Test Mode Enable                                         */
            __IOM uint32_t EDM    : 1; /*!< [23..23] Channel Error Display                                            */
            __IOM uint32_t BOM    : 2; /*!< [22..21] Bus-Off Recovery Mode Select                                     */
            uint32_t              : 1;
            __IOM uint32_t TDCVIE : 1; /*!< [19..19] Transceiver Delay Compensation Violation Interrupt
                                        *   Enable                                                                    */
            __IOM uint32_t SCOVIE : 1; /*!< [18..18] Success Occurrence Counter Overflow Interrupt Enable             */
            __IOM uint32_t ECOVIE : 1; /*!< [17..17] Error Occurrence Counter Overflow Interrupt Enable               */
            __IOM uint32_t TAIE   : 1; /*!< [16..16] Transmission Abort Interrupt Enable                              */
            __IOM uint32_t ALIE   : 1; /*!< [15..15] Arbitration Lost Interrupt Enable                                */
            __IOM uint32_t BLIE   : 1; /*!< [14..14] Bus Lock Interrupt Enable                                        */
            __IOM uint32_t OLIE   : 1; /*!< [13..13] Overload Interrupt Enable                                        */
            __IOM uint32_t BORIE  : 1; /*!< [12..12] Bus-Off Recovery Interrupt Enable                                */
            __IOM uint32_t BOEIE  : 1; /*!< [11..11] Bus-Off Entry Interrupt Enable                                   */
            __IOM uint32_t EPIE   : 1; /*!< [10..10] Error Passive Interrupt Enable                                   */
            __IOM uint32_t EWIE   : 1; /*!< [9..9] Error Warning Interrupt Enable                                     */
            __IOM uint32_t BEIE   : 1; /*!< [8..8] Bus Error Interrupt Enable                                         */
            uint32_t              : 4;
            __IOM uint32_t RTBO   : 1; /*!< [3..3] Forced Recovery from Bus-Off                                       */
            __IOM uint32_t SLPRQ  : 1; /*!< [2..2] CH_SLEEP Mode Request                                              */
            __IOM uint32_t MDC    : 2; /*!< [1..0] Channel Mode Control                                               */
#else
            __IOM uint32_t MDC    : 2; /*!< [1..0] Channel Mode Control                                               */
            __IOM uint32_t SLPRQ  : 1; /*!< [2..2] CH_SLEEP Mode Request                                              */
            __IOM uint32_t RTBO   : 1; /*!< [3..3] Forced Recovery from Bus-Off                                       */
            uint32_t              : 4;
            __IOM uint32_t BEIE   : 1; /*!< [8..8] Bus Error Interrupt Enable                                         */
            __IOM uint32_t EWIE   : 1; /*!< [9..9] Error Warning Interrupt Enable                                     */
            __IOM uint32_t EPIE   : 1; /*!< [10..10] Error Passive Interrupt Enable                                   */
            __IOM uint32_t BOEIE  : 1; /*!< [11..11] Bus-Off Entry Interrupt Enable                                   */
            __IOM uint32_t BORIE  : 1; /*!< [12..12] Bus-Off Recovery Interrupt Enable                                */
            __IOM uint32_t OLIE   : 1; /*!< [13..13] Overload Interrupt Enable                                        */
            __IOM uint32_t BLIE   : 1; /*!< [14..14] Bus Lock Interrupt Enable                                        */
            __IOM uint32_t ALIE   : 1; /*!< [15..15] Arbitration Lost Interrupt Enable                                */
            __IOM uint32_t TAIE   : 1; /*!< [16..16] Transmission Abort Interrupt Enable                              */
            __IOM uint32_t ECOVIE : 1; /*!< [17..17] Error Occurrence Counter Overflow Interrupt Enable               */
            __IOM uint32_t SCOVIE : 1; /*!< [18..18] Success Occurrence Counter Overflow Interrupt Enable             */
            __IOM uint32_t TDCVIE : 1; /*!< [19..19] Transceiver Delay Compensation Violation Interrupt
                                        *   Enable                                                                    */
            uint32_t            : 1;
            __IOM uint32_t BOM  : 2;   /*!< [22..21] Bus-Off Recovery Mode Select                                     */
            __IOM uint32_t EDM  : 1;   /*!< [23..23] Channel Error Display                                            */
            __IOM uint32_t CTME : 1;   /*!< [24..24] Channel Test Mode Enable                                         */
            __IOM uint32_t CTMS : 2;   /*!< [26..25] Channel Test Mode Select                                         */
            uint32_t            : 3;
            __IOM uint32_t BFT  : 1;   /*!< [30..30] Bit Flip Test                                                    */
            __IOM uint32_t ROME : 1;   /*!< [31..31] Restricted Operation Mode Enable                                 */
#endif
        } CHCR_b;
    };

    union
    {
        __IOM uint32_t CHSR;           /*!< (@ 0x00000008) Channel Status Register                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t TEC    : 8;  /*!< [31..24] Transmission Error Count                                         */
            __IM uint32_t REC    : 8;  /*!< [23..16] Reception Error Count                                            */
            uint32_t             : 7;
            __IOM uint32_t RESI  : 1;  /*!< [8..8] Receive ESI Flag                                                   */
            __IM uint32_t  CRDY  : 1;  /*!< [7..7] Communication Ready Flag                                           */
            __IM uint32_t  RECST : 1;  /*!< [6..6] Receive Status Flag                                                */
            __IM uint32_t  TRMST : 1;  /*!< [5..5] Transmit Status Flag                                               */
            __IM uint32_t  BOST  : 1;  /*!< [4..4] Bus-Off Status Flag                                                */
            __IM uint32_t  EPST  : 1;  /*!< [3..3] Error Passive Status Flag                                          */
            __IM uint32_t  SLPST : 1;  /*!< [2..2] CH_SLEEP Status Flag                                               */
            __IM uint32_t  HLTST : 1;  /*!< [1..1] CH_HALT Status Flag                                                */
            __IM uint32_t  RSTST : 1;  /*!< [0..0] CH_RESET Status Flag                                               */
#else
            __IM uint32_t  RSTST : 1;  /*!< [0..0] CH_RESET Status Flag                                               */
            __IM uint32_t  HLTST : 1;  /*!< [1..1] CH_HALT Status Flag                                                */
            __IM uint32_t  SLPST : 1;  /*!< [2..2] CH_SLEEP Status Flag                                               */
            __IM uint32_t  EPST  : 1;  /*!< [3..3] Error Passive Status Flag                                          */
            __IM uint32_t  BOST  : 1;  /*!< [4..4] Bus-Off Status Flag                                                */
            __IM uint32_t  TRMST : 1;  /*!< [5..5] Transmit Status Flag                                               */
            __IM uint32_t  RECST : 1;  /*!< [6..6] Receive Status Flag                                                */
            __IM uint32_t  CRDY  : 1;  /*!< [7..7] Communication Ready Flag                                           */
            __IOM uint32_t RESI  : 1;  /*!< [8..8] Receive ESI Flag                                                   */
            uint32_t             : 7;
            __IM uint32_t REC    : 8;  /*!< [23..16] Reception Error Count                                            */
            __IM uint32_t TEC    : 8;  /*!< [31..24] Transmission Error Count                                         */
#endif
        } CHSR_b;
    };

    union
    {
        __IOM uint32_t CHESR;          /*!< (@ 0x0000000C) Channel Error Status Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 1;
            __IM uint32_t CRC15  : 15; /*!< [30..16] CRC_15 Test                                                      */
            uint32_t             : 1;
            __IOM uint32_t ADEDF : 1;  /*!< [14..14] ACK Delimiter Error Detect Flag                                  */
            __IOM uint32_t B0EDF : 1;  /*!< [13..13] Bit 0 Error Detect Flag                                          */
            __IOM uint32_t B1EDF : 1;  /*!< [12..12] Bit 1 Error Detect Flag                                          */
            __IOM uint32_t CEDF  : 1;  /*!< [11..11] CRC Error Detect Flag                                            */
            __IOM uint32_t AEDF  : 1;  /*!< [10..10] Acknowledge Error Detect Flag                                    */
            __IOM uint32_t FEDF  : 1;  /*!< [9..9] Form Error Detect Flag                                             */
            __IOM uint32_t SEDF  : 1;  /*!< [8..8] Stuff Error Detect Flag                                            */
            __IOM uint32_t ALDF  : 1;  /*!< [7..7] Arbitration Lost Detect Flag                                       */
            __IOM uint32_t BLDF  : 1;  /*!< [6..6] Bus Lock Detect Flag                                               */
            __IOM uint32_t OLDF  : 1;  /*!< [5..5] Overload Detect Flag                                               */
            __IOM uint32_t BORDF : 1;  /*!< [4..4] Bus-Off Recovery Detect Flag                                       */
            __IOM uint32_t BOEDF : 1;  /*!< [3..3] Bus-Off Entry Detect Flag                                          */
            __IOM uint32_t EPDF  : 1;  /*!< [2..2] Error Passive Detect Flag                                          */
            __IOM uint32_t EWDF  : 1;  /*!< [1..1] Error Warning Detect Flag                                          */
            __IOM uint32_t BEDF  : 1;  /*!< [0..0] Bus Error Detect Flag                                              */
#else
            __IOM uint32_t BEDF  : 1;  /*!< [0..0] Bus Error Detect Flag                                              */
            __IOM uint32_t EWDF  : 1;  /*!< [1..1] Error Warning Detect Flag                                          */
            __IOM uint32_t EPDF  : 1;  /*!< [2..2] Error Passive Detect Flag                                          */
            __IOM uint32_t BOEDF : 1;  /*!< [3..3] Bus-Off Entry Detect Flag                                          */
            __IOM uint32_t BORDF : 1;  /*!< [4..4] Bus-Off Recovery Detect Flag                                       */
            __IOM uint32_t OLDF  : 1;  /*!< [5..5] Overload Detect Flag                                               */
            __IOM uint32_t BLDF  : 1;  /*!< [6..6] Bus Lock Detect Flag                                               */
            __IOM uint32_t ALDF  : 1;  /*!< [7..7] Arbitration Lost Detect Flag                                       */
            __IOM uint32_t SEDF  : 1;  /*!< [8..8] Stuff Error Detect Flag                                            */
            __IOM uint32_t FEDF  : 1;  /*!< [9..9] Form Error Detect Flag                                             */
            __IOM uint32_t AEDF  : 1;  /*!< [10..10] Acknowledge Error Detect Flag                                    */
            __IOM uint32_t CEDF  : 1;  /*!< [11..11] CRC Error Detect Flag                                            */
            __IOM uint32_t B1EDF : 1;  /*!< [12..12] Bit 1 Error Detect Flag                                          */
            __IOM uint32_t B0EDF : 1;  /*!< [13..13] Bit 0 Error Detect Flag                                          */
            __IOM uint32_t ADEDF : 1;  /*!< [14..14] ACK Delimiter Error Detect Flag                                  */
            uint32_t             : 1;
            __IM uint32_t CRC15  : 15; /*!< [30..16] CRC_15 Test                                                      */
            uint32_t             : 1;
#endif
        } CHESR_b;
    };
} R_CANFDG_CFDC_Type;                  /*!< Size = 16 (0x10)                                                          */

/**
 * @brief R_CANFDG_CFDC2 [CFDC2] (Channel Configuration Registers)
 */
typedef struct
{
    union
    {
        __IOM uint32_t DBCR;           /*!< (@ 0x00000000) Data Bit Rate Configuration Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 4;
            __IOM uint32_t SJW   : 4;  /*!< [27..24] Resynchronization Jump Width Control                             */
            uint32_t             : 4;
            __IOM uint32_t TSEG2 : 4;  /*!< [19..16] Time Segment 2 Control                                           */
            uint32_t             : 3;
            __IOM uint32_t TSEG1 : 5;  /*!< [12..8] Time Segment 1 Control                                            */
            __IOM uint32_t BRP   : 8;  /*!< [7..0] Bit Rate Prescaler Setting                                         */
#else
            __IOM uint32_t BRP   : 8;  /*!< [7..0] Bit Rate Prescaler Setting                                         */
            __IOM uint32_t TSEG1 : 5;  /*!< [12..8] Time Segment 1 Control                                            */
            uint32_t             : 3;
            __IOM uint32_t TSEG2 : 4;  /*!< [19..16] Time Segment 2 Control                                           */
            uint32_t             : 4;
            __IOM uint32_t SJW   : 4;  /*!< [27..24] Resynchronization Jump Width Control                             */
            uint32_t             : 4;
#endif
        } DBCR_b;
    };

    union
    {
        __IOM uint32_t FDCFG;          /*!< (@ 0x00000004) CAN FD Configuration Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 1;
            __IOM uint32_t CLOE  : 1;  /*!< [30..30] Classic Only Mode Enable                                         */
            __IOM uint32_t REFE  : 1;  /*!< [29..29] Receive Edge Filter Enable                                       */
            __IOM uint32_t FDOE  : 1;  /*!< [28..28] FD Only Mode Enable                                              */
            uint32_t             : 1;
            __IOM uint32_t GWBRS : 1;  /*!< [26..26] Gateway BRS Configuration                                        */
            __IOM uint32_t GWFDF : 1;  /*!< [25..25] Gateway FDF Configuration                                        */
            __IOM uint32_t GWEN  : 1;  /*!< [24..24] Gateway Function Enable                                          */
            __IOM uint32_t TDCO  : 8;  /*!< [23..16] Transceiver Delay Compensation Offset                            */
            uint32_t             : 5;
            __IOM uint32_t TESI  : 1;  /*!< [10..10] Transmit ESI Configuration                                       */
            __IOM uint32_t TDCE  : 1;  /*!< [9..9] Transceiver Delay Compensation Enable                              */
            __IOM uint32_t SSPC  : 1;  /*!< [8..8] Secondary Sample Point Configuration                               */
            uint32_t             : 5;
            __IOM uint32_t ECC   : 3;  /*!< [2..0] Error Occurrence Counter Configuration                             */
#else
            __IOM uint32_t ECC   : 3;  /*!< [2..0] Error Occurrence Counter Configuration                             */
            uint32_t             : 5;
            __IOM uint32_t SSPC  : 1;  /*!< [8..8] Secondary Sample Point Configuration                               */
            __IOM uint32_t TDCE  : 1;  /*!< [9..9] Transceiver Delay Compensation Enable                              */
            __IOM uint32_t TESI  : 1;  /*!< [10..10] Transmit ESI Configuration                                       */
            uint32_t             : 5;
            __IOM uint32_t TDCO  : 8;  /*!< [23..16] Transceiver Delay Compensation Offset                            */
            __IOM uint32_t GWEN  : 1;  /*!< [24..24] Gateway Function Enable                                          */
            __IOM uint32_t GWFDF : 1;  /*!< [25..25] Gateway FDF Configuration                                        */
            __IOM uint32_t GWBRS : 1;  /*!< [26..26] Gateway BRS Configuration                                        */
            uint32_t             : 1;
            __IOM uint32_t FDOE  : 1;  /*!< [28..28] FD Only Mode Enable                                              */
            __IOM uint32_t REFE  : 1;  /*!< [29..29] Receive Edge Filter Enable                                       */
            __IOM uint32_t CLOE  : 1;  /*!< [30..30] Classic Only Mode Enable                                         */
            uint32_t             : 1;
#endif
        } FDCFG_b;
    };

    union
    {
        __IOM uint32_t FDCTR;          /*!< (@ 0x00000008) CAN FD Control Register                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IOM uint32_t SCCL : 1;   /*!< [1..1] Success Occurrence Counter Clear                                   */
            __IOM uint32_t ECCL : 1;   /*!< [0..0] Error Occurrence Counter Clear                                     */
#else
            __IOM uint32_t ECCL : 1;   /*!< [0..0] Error Occurrence Counter Clear                                     */
            __IOM uint32_t SCCL : 1;   /*!< [1..1] Success Occurrence Counter Clear                                   */
            uint32_t            : 30;
#endif
        } FDCTR_b;
    };

    union
    {
        __IOM uint32_t FDSTS;          /*!< (@ 0x0000000C) CAN FD Status Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t  SC   : 8;   /*!< [31..24] Success Occurrence Counter                                       */
            __IM uint32_t  EC   : 8;   /*!< [23..16] Error Occurrence Counter                                         */
            __IOM uint32_t TDCV : 1;   /*!< [15..15] Transceiver Delay Compensation Violation Flag                    */
            uint32_t            : 5;
            __IOM uint32_t SCOV : 1;   /*!< [9..9] Success Occurrence Counter Overflow Flag                           */
            __IOM uint32_t ECOV : 1;   /*!< [8..8] Error Occurrence Counter Overflow Flag                             */
            __IM uint32_t  TDCR : 8;   /*!< [7..0] Transceiver Delay Compensation Result                              */
#else
            __IM uint32_t  TDCR : 8;   /*!< [7..0] Transceiver Delay Compensation Result                              */
            __IOM uint32_t ECOV : 1;   /*!< [8..8] Error Occurrence Counter Overflow Flag                             */
            __IOM uint32_t SCOV : 1;   /*!< [9..9] Success Occurrence Counter Overflow Flag                           */
            uint32_t            : 5;
            __IOM uint32_t TDCV : 1;   /*!< [15..15] Transceiver Delay Compensation Violation Flag                    */
            __IM uint32_t  EC   : 8;   /*!< [23..16] Error Occurrence Counter                                         */
            __IM uint32_t  SC   : 8;   /*!< [31..24] Success Occurrence Counter                                       */
#endif
        } FDSTS_b;
    };

    union
    {
        __IM uint32_t FDCRC;           /*!< (@ 0x00000010) CAN FD CRC Register                                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 4;
            __IM uint32_t SBC   : 4;   /*!< [27..24] Stuff Bit Counter                                                */
            uint32_t            : 3;
            __IM uint32_t CRC21 : 21;  /*!< [20..0] CRC_21 Test                                                       */
#else
            __IM uint32_t CRC21 : 21;  /*!< [20..0] CRC_21 Test                                                       */
            uint32_t            : 3;
            __IM uint32_t SBC   : 4;   /*!< [27..24] Stuff Bit Counter                                                */
            uint32_t            : 4;
#endif
        } FDCRC_b;
    };
    __IM uint32_t RESERVED;

    union
    {
        __IOM uint32_t BLCCR;          /*!< (@ 0x00000018) Bus Load Control Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 23;
            __IOM uint32_t BLCLD : 1;  /*!< [8..8] Bus Load Counter Load                                              */
            uint32_t             : 7;
            __IOM uint32_t BLCE  : 1;  /*!< [0..0] Bus Load Counter Enable                                            */
#else
            __IOM uint32_t BLCE  : 1;  /*!< [0..0] Bus Load Counter Enable                                            */
            uint32_t             : 7;
            __IOM uint32_t BLCLD : 1;  /*!< [8..8] Bus Load Counter Load                                              */
            uint32_t             : 23;
#endif
        } BLCCR_b;
    };

    union
    {
        __IM uint32_t BLCR;            /*!< (@ 0x0000001C) Bus Load Counter Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t BLC : 29;    /*!< [31..3] BUS Load counter Status                                           */
            uint32_t          : 3;
#else
            uint32_t          : 3;
            __IM uint32_t BLC : 29;    /*!< [31..3] BUS Load counter Status                                           */
#endif
        } BLCR_b;
    };
} R_CANFDG_CFDC2_Type;                 /*!< Size = 32 (0x20)                                                          */

/**
 * @brief R_CANFDG_AFL [AFL] (Global Acceptance Filter List ID Registers)
 */
typedef struct
{
    union
    {
        __IOM uint32_t IDR;            /*!< (@ 0x00000000) Acceptance Filter List ID Register                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t IDE : 1;    /*!< [31..31] IDE                                                              */
            __IOM uint32_t RTR : 1;    /*!< [30..30] RTR                                                              */
            __IOM uint32_t LPC : 1;    /*!< [29..29] Loop-Back Configuration                                          */
            __IOM uint32_t ID  : 29;   /*!< [28..0] ID Field                                                          */
#else
            __IOM uint32_t ID  : 29;   /*!< [28..0] ID Field                                                          */
            __IOM uint32_t LPC : 1;    /*!< [29..29] Loop-Back Configuration                                          */
            __IOM uint32_t RTR : 1;    /*!< [30..30] RTR                                                              */
            __IOM uint32_t IDE : 1;    /*!< [31..31] IDE                                                              */
#endif
        } IDR_b;
    };

    union
    {
        __IOM uint32_t MASK;           /*!< (@ 0x00000004) Acceptance Filter List Mask Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t IDEM : 1;   /*!< [31..31] IDE Mask                                                         */
            __IOM uint32_t RTRM : 1;   /*!< [30..30] RTR Mask                                                         */
            __IOM uint32_t IFL1 : 1;   /*!< [29..29] Information Label 1                                              */
            __IOM uint32_t IDM  : 29;  /*!< [28..0] ID Mask Field                                                     */
#else
            __IOM uint32_t IDM  : 29;  /*!< [28..0] ID Mask Field                                                     */
            __IOM uint32_t IFL1 : 1;   /*!< [29..29] Information Label 1                                              */
            __IOM uint32_t RTRM : 1;   /*!< [30..30] RTR Mask                                                         */
            __IOM uint32_t IDEM : 1;   /*!< [31..31] IDE Mask                                                         */
#endif
        } MASK_b;
    };

    union
    {
        __IOM uint32_t PTR0;           /*!< (@ 0x00000008) Acceptance Filter List Pointer Register 0                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t PTR  : 16;  /*!< [31..16] Pointer                                                          */
            __IOM uint32_t DMBE : 1;   /*!< [15..15] Destination Message Buffer Setting Enable                        */
            __IOM uint32_t DMB  : 7;   /*!< [14..8] Destination Message Buffer Setting                                */
            __IOM uint32_t IFL0 : 1;   /*!< [7..7] Information Label 0                                                */
            __IOM uint32_t RDS2 : 1;   /*!< [6..6] Routing Destination Select 2                                       */
            __IOM uint32_t RDS1 : 1;   /*!< [5..5] Routing Destination Select 1                                       */
            __IOM uint32_t RDS0 : 1;   /*!< [4..4] Routing Destination Select 0                                       */
            __IOM uint32_t DLC  : 4;   /*!< [3..0] DLC Field                                                          */
#else
            __IOM uint32_t DLC  : 4;   /*!< [3..0] DLC Field                                                          */
            __IOM uint32_t RDS0 : 1;   /*!< [4..4] Routing Destination Select 0                                       */
            __IOM uint32_t RDS1 : 1;   /*!< [5..5] Routing Destination Select 1                                       */
            __IOM uint32_t RDS2 : 1;   /*!< [6..6] Routing Destination Select 2                                       */
            __IOM uint32_t IFL0 : 1;   /*!< [7..7] Information Label 0                                                */
            __IOM uint32_t DMB  : 7;   /*!< [14..8] Destination Message Buffer Setting                                */
            __IOM uint32_t DMBE : 1;   /*!< [15..15] Destination Message Buffer Setting Enable                        */
            __IOM uint32_t PTR  : 16;  /*!< [31..16] Pointer                                                          */
#endif
        } PTR0_b;
    };

    union
    {
        __IOM uint32_t PTR1;           /*!< (@ 0x0000000C) Acceptance Filter List Pointer Register 1                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 18;
            __IOM uint32_t CF5E : 1;   /*!< [13..13] Common FIFO 5/Channel 1 Transmit Queue 2 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF4E : 1;   /*!< [12..12] Common FIFO 4/Channel 1 Transmit Queue 1 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF3E : 1;   /*!< [11..11] Common FIFO 3/Channel 1 Transmit Queue 0 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF2E : 1;   /*!< [10..10] Common FIFO 2/Channel 0 Transmit Queue 2 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF1E : 1;   /*!< [9..9] Common FIFO 1/Channel 0 Transmit Queue 1 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF0E : 1;   /*!< [8..8] Common FIFO 0/Channel 0 Transmit Queue 0 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t RF7E : 1;   /*!< [7..7] Receive FIFO 7 Destination Enable                                  */
            __IOM uint32_t RF6E : 1;   /*!< [6..6] Receive FIFO 6 Destination Enable                                  */
            __IOM uint32_t RF5E : 1;   /*!< [5..5] Receive FIFO 5 Destination Enable                                  */
            __IOM uint32_t RF4E : 1;   /*!< [4..4] Receive FIFO 4 Destination Enable                                  */
            __IOM uint32_t RF3E : 1;   /*!< [3..3] Receive FIFO 3 Destination Enable                                  */
            __IOM uint32_t RF2E : 1;   /*!< [2..2] Receive FIFO 2 Destination Enable                                  */
            __IOM uint32_t RF1E : 1;   /*!< [1..1] Receive FIFO 1 Destination Enable                                  */
            __IOM uint32_t RF0E : 1;   /*!< [0..0] Receive FIFO 0 Destination Enable                                  */
#else
            __IOM uint32_t RF0E : 1;   /*!< [0..0] Receive FIFO 0 Destination Enable                                  */
            __IOM uint32_t RF1E : 1;   /*!< [1..1] Receive FIFO 1 Destination Enable                                  */
            __IOM uint32_t RF2E : 1;   /*!< [2..2] Receive FIFO 2 Destination Enable                                  */
            __IOM uint32_t RF3E : 1;   /*!< [3..3] Receive FIFO 3 Destination Enable                                  */
            __IOM uint32_t RF4E : 1;   /*!< [4..4] Receive FIFO 4 Destination Enable                                  */
            __IOM uint32_t RF5E : 1;   /*!< [5..5] Receive FIFO 5 Destination Enable                                  */
            __IOM uint32_t RF6E : 1;   /*!< [6..6] Receive FIFO 6 Destination Enable                                  */
            __IOM uint32_t RF7E : 1;   /*!< [7..7] Receive FIFO 7 Destination Enable                                  */
            __IOM uint32_t CF0E : 1;   /*!< [8..8] Common FIFO 0/Channel 0 Transmit Queue 0 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF1E : 1;   /*!< [9..9] Common FIFO 1/Channel 0 Transmit Queue 1 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF2E : 1;   /*!< [10..10] Common FIFO 2/Channel 0 Transmit Queue 2 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF3E : 1;   /*!< [11..11] Common FIFO 3/Channel 1 Transmit Queue 0 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF4E : 1;   /*!< [12..12] Common FIFO 4/Channel 1 Transmit Queue 1 Destination
                                        *   Enable                                                                    */
            __IOM uint32_t CF5E : 1;   /*!< [13..13] Common FIFO 5/Channel 1 Transmit Queue 2 Destination
                                        *   Enable                                                                    */
            uint32_t : 18;
#endif
        } PTR1_b;
    };
} R_CANFDG_AFL_Type;                   /*!< Size = 16 (0x10)                                                          */

/**
 * @brief R_CANFDG_RMB [RMB] (RX Message Buffer ID Register Channel)
 */
typedef struct
{
    union
    {
        __IM uint32_t HF0;             /*!< (@ 0x00000000) Receive Message Buffer Header Field 0                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t IDE : 1;     /*!< [31..31] Identifier Extension                                             */
            __IM uint32_t RTR : 1;     /*!< [30..30] Remote Transmission Request                                      */
            uint32_t          : 1;
            __IM uint32_t ID  : 29;    /*!< [28..0] Identifier                                                        */
#else
            __IM uint32_t ID  : 29;    /*!< [28..0] Identifier                                                        */
            uint32_t          : 1;
            __IM uint32_t RTR : 1;     /*!< [30..30] Remote Transmission Request                                      */
            __IM uint32_t IDE : 1;     /*!< [31..31] Identifier Extension                                             */
#endif
        } HF0_b;
    };

    union
    {
        __IM uint32_t HF1;             /*!< (@ 0x00000004) Receive Message Buffer Header Field 1                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t DLC : 4;     /*!< [31..28] Data Length Code                                                 */
            uint32_t          : 12;
            __IM uint32_t TS  : 16;    /*!< [15..0] Timestamp                                                         */
#else
            __IM uint32_t TS  : 16;    /*!< [15..0] Timestamp                                                         */
            uint32_t          : 12;
            __IM uint32_t DLC : 4;     /*!< [31..28] Data Length Code                                                 */
#endif
        } HF1_b;
    };

    union
    {
        __IM uint32_t HF2;             /*!< (@ 0x00000008) Receive Message Buffer Header Field 2                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t PTR : 16;    /*!< [31..16] Pointer                                                          */
            uint32_t          : 6;
            __IM uint32_t IFL : 2;     /*!< [9..8] Information Label                                                  */
            uint32_t          : 5;
            __IM uint32_t FDF : 1;     /*!< [2..2] FD Format Indicator Flag                                           */
            __IM uint32_t BRS : 1;     /*!< [1..1] Bit Rate Switch Flag                                               */
            __IM uint32_t ESI : 1;     /*!< [0..0] Error State Indicator Flag                                         */
#else
            __IM uint32_t ESI : 1;     /*!< [0..0] Error State Indicator Flag                                         */
            __IM uint32_t BRS : 1;     /*!< [1..1] Bit Rate Switch Flag                                               */
            __IM uint32_t FDF : 1;     /*!< [2..2] FD Format Indicator Flag                                           */
            uint32_t          : 5;
            __IM uint32_t IFL : 2;     /*!< [9..8] Information Label                                                  */
            uint32_t          : 6;
            __IM uint32_t PTR : 16;    /*!< [31..16] Pointer                                                          */
#endif
        } HF2_b;
    };

    union
    {
        __IM uint8_t DF[64];           /*!< (@ 0x0000000C) Receive Message Buffer Data Field Registers                */

        struct
        {
            __IM uint8_t DATA : 8;     /*!< [7..0] Receive Message Buffer Data Byte                                   */
        } DF_b[64];
    };
    __IM uint32_t RESERVED[13];
} R_CANFDG_RMB_Type;                   /*!< Size = 128 (0x80)                                                         */

/**
 * @brief R_CANFDG_RFB [RFB] (RX FIFO Access ID Registers)
 */
typedef struct
{
    union
    {
        __IM uint32_t HF0;             /*!< (@ 0x00000000) Receive FIFO eader Field 0                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t IDE : 1;     /*!< [31..31] Identifier Extension                                             */
            __IM uint32_t RTR : 1;     /*!< [30..30] Remote Transmission Request                                      */
            uint32_t          : 1;
            __IM uint32_t ID  : 29;    /*!< [28..0] Identifier                                                        */
#else
            __IM uint32_t ID  : 29;    /*!< [28..0] Identifier                                                        */
            uint32_t          : 1;
            __IM uint32_t RTR : 1;     /*!< [30..30] Remote Transmission Request                                      */
            __IM uint32_t IDE : 1;     /*!< [31..31] Identifier Extension                                             */
#endif
        } HF0_b;
    };

    union
    {
        __IM uint32_t HF1;             /*!< (@ 0x00000004) Receive FIFO Header Field 1                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t DLC : 4;     /*!< [31..28] Data Length Code                                                 */
            uint32_t          : 12;
            __IM uint32_t TS  : 16;    /*!< [15..0] Timestamp                                                         */
#else
            __IM uint32_t TS  : 16;    /*!< [15..0] Timestamp                                                         */
            uint32_t          : 12;
            __IM uint32_t DLC : 4;     /*!< [31..28] Data Length Code                                                 */
#endif
        } HF1_b;
    };

    union
    {
        __IM uint32_t HF2;             /*!< (@ 0x00000008) Receive FIFO Header Field 2                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t PTR : 16;    /*!< [31..16] Pointer                                                          */
            uint32_t          : 6;
            __IM uint32_t IFL : 2;     /*!< [9..8] Information Label                                                  */
            uint32_t          : 5;
            __IM uint32_t FDF : 1;     /*!< [2..2] FD Format Indicator Flag                                           */
            __IM uint32_t BRS : 1;     /*!< [1..1] Bit Rate Switch Flag                                               */
            __IM uint32_t ESI : 1;     /*!< [0..0] Error State Indicator Flag                                         */
#else
            __IM uint32_t ESI : 1;     /*!< [0..0] Error State Indicator Flag                                         */
            __IM uint32_t BRS : 1;     /*!< [1..1] Bit Rate Switch Flag                                               */
            __IM uint32_t FDF : 1;     /*!< [2..2] FD Format Indicator Flag                                           */
            uint32_t          : 5;
            __IM uint32_t IFL : 2;     /*!< [9..8] Information Label                                                  */
            uint32_t          : 6;
            __IM uint32_t PTR : 16;    /*!< [31..16] Pointer                                                          */
#endif
        } HF2_b;
    };

    union
    {
        __IM uint8_t DF[64];           /*!< (@ 0x0000000C) Receive FIFO Data Field Registers                          */

        struct
        {
            __IM uint8_t DATA : 8;     /*!< [7..0] Receive FIFO Data Byte                                             */
        } DF_b[64];
    };
    __IM uint32_t RESERVED[13];
} R_CANFDG_RFB_Type;                   /*!< Size = 128 (0x80)                                                         */

/**
 * @brief R_CANFDG_CFB [CFB] (Common FIFO Access ID Register)
 */
typedef struct
{
    union
    {
        __IOM uint32_t HF0;            /*!< (@ 0x00000000) Common FIFO Header Field 0                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t IDE   : 1;  /*!< [31..31] Identifier Extension                                             */
            __IOM uint32_t RTR   : 1;  /*!< [30..30] Remote Transmission Request                                      */
            __IOM uint32_t THENT : 1;  /*!< [29..29] Transmission History Entry                                       */
            __IOM uint32_t ID    : 29; /*!< [28..0] Identifier                                                        */
#else
            __IOM uint32_t ID    : 29; /*!< [28..0] Identifier                                                        */
            __IOM uint32_t THENT : 1;  /*!< [29..29] Transmission History Entry                                       */
            __IOM uint32_t RTR   : 1;  /*!< [30..30] Remote Transmission Request                                      */
            __IOM uint32_t IDE   : 1;  /*!< [31..31] Identifier Extension                                             */
#endif
        } HF0_b;
    };

    union
    {
        __IOM uint32_t HF1;            /*!< (@ 0x00000004) Common FIFO Header Field 1                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DLC : 4;    /*!< [31..28] Data Length Code                                                 */
            uint32_t           : 12;
            __IOM uint32_t TS  : 16;   /*!< [15..0] Timestamp                                                         */
#else
            __IOM uint32_t TS  : 16;   /*!< [15..0] Timestamp                                                         */
            uint32_t           : 12;
            __IOM uint32_t DLC : 4;    /*!< [31..28] Data Length Code                                                 */
#endif
        } HF1_b;
    };

    union
    {
        __IOM uint32_t HF2;            /*!< (@ 0x00000008) Common FIFO Header Field 2                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t PTR : 16;   /*!< [31..16] Pointer                                                          */
            uint32_t           : 6;
            __IOM uint32_t IFL : 2;    /*!< [9..8] Information Label                                                  */
            uint32_t           : 5;
            __IOM uint32_t FDF : 1;    /*!< [2..2] FD Format Indicator                                                */
            __IOM uint32_t BRS : 1;    /*!< [1..1] Bit Rate Switch                                                    */
            __IOM uint32_t ESI : 1;    /*!< [0..0] Error State Indicator                                              */
#else
            __IOM uint32_t ESI : 1;    /*!< [0..0] Error State Indicator                                              */
            __IOM uint32_t BRS : 1;    /*!< [1..1] Bit Rate Switch                                                    */
            __IOM uint32_t FDF : 1;    /*!< [2..2] FD Format Indicator                                                */
            uint32_t           : 5;
            __IOM uint32_t IFL : 2;    /*!< [9..8] Information Label                                                  */
            uint32_t           : 6;
            __IOM uint32_t PTR : 16;   /*!< [31..16] Pointer                                                          */
#endif
        } HF2_b;
    };

    union
    {
        __IOM uint8_t DF[64];          /*!< (@ 0x0000000C) Common FIFO Data Field Register                            */

        struct
        {
            __IOM uint8_t DATA : 8;    /*!< [7..0] Common FIFO Data Byte                                              */
        } DF_b[64];
    };
    __IM uint32_t RESERVED[13];
} R_CANFDG_CFB_Type;                   /*!< Size = 128 (0x80)                                                         */

/**
 * @brief R_CANFDG_TH [TH] (Channel TX History List Access Registers)
 */
typedef struct
{
    union
    {
        __IM uint32_t ACR0;            /*!< (@ 0x00000000) Transmission History Access Register 0                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t TS   : 16;   /*!< [31..16] Transmitted Timestamp                                            */
            __IM uint32_t GWMF : 1;    /*!< [15..15] Gateway Mode Transfer Flag                                       */
            uint32_t           : 5;
            __IM uint32_t BN   : 7;    /*!< [9..3] Transmitted Buffer Number                                          */
            __IM uint32_t BT   : 3;    /*!< [2..0] Transmitted Buffer Type                                            */
#else
            __IM uint32_t BT   : 3;    /*!< [2..0] Transmitted Buffer Type                                            */
            __IM uint32_t BN   : 7;    /*!< [9..3] Transmitted Buffer Number                                          */
            uint32_t           : 5;
            __IM uint32_t GWMF : 1;    /*!< [15..15] Gateway Mode Transfer Flag                                       */
            __IM uint32_t TS   : 16;   /*!< [31..16] Transmitted Timestamp                                            */
#endif
        } ACR0_b;
    };

    union
    {
        __IM uint32_t ACR1;            /*!< (@ 0x00000004) Transmission History Access Register 1                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 14;
            __IM uint32_t IFL : 2;     /*!< [17..16] Transmitted Information Label                                    */
            __IM uint32_t PTR : 16;    /*!< [15..0] Transmitted Pointer                                               */
#else
            __IM uint32_t PTR : 16;    /*!< [15..0] Transmitted Pointer                                               */
            __IM uint32_t IFL : 2;     /*!< [17..16] Transmitted Information Label                                    */
            uint32_t          : 14;
#endif
        } ACR1_b;
    };
} R_CANFDG_TH_Type;                    /*!< Size = 8 (0x8)                                                            */

/**
 * @brief R_CANFDG_TMB [TMB] (TX Message Buffer ID Register)
 */
typedef struct
{
    union
    {
        __IOM uint32_t HF0;            /*!< (@ 0x00000000) Transmit Message Buffer Header Field 0                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t IDE   : 1;  /*!< [31..31] Identifier Extension                                             */
            __IOM uint32_t RTR   : 1;  /*!< [30..30] Remote Transmission Request                                      */
            __IOM uint32_t THENT : 1;  /*!< [29..29] Transmission History Entry                                       */
            __IOM uint32_t ID    : 29; /*!< [28..0] Identifier                                                        */
#else
            __IOM uint32_t ID    : 29; /*!< [28..0] Identifier                                                        */
            __IOM uint32_t THENT : 1;  /*!< [29..29] Transmission History Entry                                       */
            __IOM uint32_t RTR   : 1;  /*!< [30..30] Remote Transmission Request                                      */
            __IOM uint32_t IDE   : 1;  /*!< [31..31] Identifier Extension                                             */
#endif
        } HF0_b;
    };

    union
    {
        __IOM uint32_t HF1;            /*!< (@ 0x00000004) Transmit Message Buffer Header Field 1                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DLC : 4;    /*!< [31..28] Data Length Code                                                 */
            uint32_t           : 28;
#else
            uint32_t           : 28;
            __IOM uint32_t DLC : 4;    /*!< [31..28] Data Length Code                                                 */
#endif
        } HF1_b;
    };

    union
    {
        __IOM uint32_t HF2;            /*!< (@ 0x00000008) Transmit Message Buffer Header Field 2                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t PTR : 16;   /*!< [31..16] Pointer                                                          */
            uint32_t           : 6;
            __IOM uint32_t IFL : 2;    /*!< [9..8] Information Label                                                  */
            uint32_t           : 5;
            __IOM uint32_t FDF : 1;    /*!< [2..2] FD Format Indicator                                                */
            __IOM uint32_t BRS : 1;    /*!< [1..1] Bit Rate Switch                                                    */
            __IOM uint32_t ESI : 1;    /*!< [0..0] Error State Indicator                                              */
#else
            __IOM uint32_t ESI : 1;    /*!< [0..0] Error State Indicator                                              */
            __IOM uint32_t BRS : 1;    /*!< [1..1] Bit Rate Switch                                                    */
            __IOM uint32_t FDF : 1;    /*!< [2..2] FD Format Indicator                                                */
            uint32_t           : 5;
            __IOM uint32_t IFL : 2;    /*!< [9..8] Information Label                                                  */
            uint32_t           : 6;
            __IOM uint32_t PTR : 16;   /*!< [31..16] Pointer                                                          */
#endif
        } HF2_b;
    };

    union
    {
        __IOM uint8_t DF[64];          /*!< (@ 0x0000000C) Transmit Message Buffer Data Field Register                */

        struct
        {
            __IOM uint8_t DATA : 8;    /*!< [7..0] Transmit Message Buffer Data Byte                                  */
        } DF_b[64];
    };
    __IM uint32_t RESERVED[13];
} R_CANFDG_TMB_Type;                   /*!< Size = 128 (0x80)                                                         */

/** @} */ /* End of group Device_Peripheral_clusters */

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                         R_CANFDG                                          ================ */
/* =========================================================================================================================== */

/**
 * @brief CAN FD Module with Gateway Functionality (R_CANFDG)
 */

typedef struct                         /*!< (@ 0x87480000) R_CANFDG Structure                                         */
{
    __IOM R_CANFDG_CFDC_Type CFDC[2];  /*!< (@ 0x00000000) Channel Control/Status                                     */
    __IM uint32_t            RESERVED[25];

    union
    {
        __IOM uint32_t GCFG;           /*!< (@ 0x00000084) Global Configuration Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t ITP    : 16; /*!< [31..16] Interval Timer Prescaler Setting                                 */
            __IOM uint32_t TSBTCS : 3;  /*!< [15..13] Bit Time Clock Select                                            */
            __IOM uint32_t TSCS   : 1;  /*!< [12..12] Timestamp Counter Source Select                                  */
            __IOM uint32_t TSP    : 4;  /*!< [11..8] Timestamp Counter Prescaler Setting                               */
            uint32_t              : 2;
            __IOM uint32_t OMRC   : 1;  /*!< [5..5] Payload-Overflowed Message Reception Configuration                 */
            __IOM uint32_t DLLCS  : 1;  /*!< [4..4] DLL Clock Select                                                   */
            __IOM uint32_t MME    : 1;  /*!< [3..3] Mirror Mode Enable                                                 */
            __IOM uint32_t DRE    : 1;  /*!< [2..2] DLC Replacement Enable                                             */
            __IOM uint32_t DCE    : 1;  /*!< [1..1] DLC Check Enable                                                   */
            __IOM uint32_t TPRI   : 1;  /*!< [0..0] Transmission Priority Setting                                      */
#else
            __IOM uint32_t TPRI   : 1;  /*!< [0..0] Transmission Priority Setting                                      */
            __IOM uint32_t DCE    : 1;  /*!< [1..1] DLC Check Enable                                                   */
            __IOM uint32_t DRE    : 1;  /*!< [2..2] DLC Replacement Enable                                             */
            __IOM uint32_t MME    : 1;  /*!< [3..3] Mirror Mode Enable                                                 */
            __IOM uint32_t DLLCS  : 1;  /*!< [4..4] DLL Clock Select                                                   */
            __IOM uint32_t OMRC   : 1;  /*!< [5..5] Payload-Overflowed Message Reception Configuration                 */
            uint32_t              : 2;
            __IOM uint32_t TSP    : 4;  /*!< [11..8] Timestamp Counter Prescaler Setting                               */
            __IOM uint32_t TSCS   : 1;  /*!< [12..12] Timestamp Counter Source Select                                  */
            __IOM uint32_t TSBTCS : 3;  /*!< [15..13] Bit Time Clock Select                                            */
            __IOM uint32_t ITP    : 16; /*!< [31..16] Interval Timer Prescaler Setting                                 */
#endif
        } GCFG_b;
    };

    union
    {
        __IOM uint32_t GCR;            /*!< (@ 0x00000088) Global Control Register                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 15;
            __IOM uint32_t TSCR   : 1; /*!< [16..16] Timestamp Counter Reset                                          */
            __IOM uint32_t CFOWIE : 1; /*!< [15..15] Common FIFO Message Overwrite Interrupt Enable                   */
            __IOM uint32_t TQMLIE : 1; /*!< [14..14] Transmit Queue Message Lost Interrupt Enable                     */
            uint32_t              : 2;
            __IOM uint32_t POIE   : 1; /*!< [11..11] Payload Overflow Interrupt Enable                                */
            __IOM uint32_t THLIE  : 1; /*!< [10..10] Transmission History Entry Lost Interrupt Enable                 */
            __IOM uint32_t MLIE   : 1; /*!< [9..9] Message Lost Interrupt Enable                                      */
            __IOM uint32_t DEIE   : 1; /*!< [8..8] DLC Error Interrupt Enable                                         */
            uint32_t              : 5;
            __IOM uint32_t SLPRQ  : 1; /*!< [2..2] GL_SLEEP Mode Request                                              */
            __IOM uint32_t MDC    : 2; /*!< [1..0] Global Mode Control                                                */
#else
            __IOM uint32_t MDC    : 2; /*!< [1..0] Global Mode Control                                                */
            __IOM uint32_t SLPRQ  : 1; /*!< [2..2] GL_SLEEP Mode Request                                              */
            uint32_t              : 5;
            __IOM uint32_t DEIE   : 1; /*!< [8..8] DLC Error Interrupt Enable                                         */
            __IOM uint32_t MLIE   : 1; /*!< [9..9] Message Lost Interrupt Enable                                      */
            __IOM uint32_t THLIE  : 1; /*!< [10..10] Transmission History Entry Lost Interrupt Enable                 */
            __IOM uint32_t POIE   : 1; /*!< [11..11] Payload Overflow Interrupt Enable                                */
            uint32_t              : 2;
            __IOM uint32_t TQMLIE : 1; /*!< [14..14] Transmit Queue Message Lost Interrupt Enable                     */
            __IOM uint32_t CFOWIE : 1; /*!< [15..15] Common FIFO Message Overwrite Interrupt Enable                   */
            __IOM uint32_t TSCR   : 1; /*!< [16..16] Timestamp Counter Reset                                          */
            uint32_t              : 15;
#endif
        } GCR_b;
    };

    union
    {
        __IM uint32_t GSR;             /*!< (@ 0x0000008C) Global Status Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 28;
            __IM uint32_t RAMST : 1;   /*!< [3..3] RAM Initialization Status Flag                                     */
            __IM uint32_t SLPST : 1;   /*!< [2..2] GL_SLEEP Status Flag                                               */
            __IM uint32_t HLTST : 1;   /*!< [1..1] GL_HALT Status Flag                                                */
            __IM uint32_t RSTST : 1;   /*!< [0..0] GL_RESET Status Flag                                               */
#else
            __IM uint32_t RSTST : 1;   /*!< [0..0] GL_RESET Status Flag                                               */
            __IM uint32_t HLTST : 1;   /*!< [1..1] GL_HALT Status Flag                                                */
            __IM uint32_t SLPST : 1;   /*!< [2..2] GL_SLEEP Status Flag                                               */
            __IM uint32_t RAMST : 1;   /*!< [3..3] RAM Initialization Status Flag                                     */
            uint32_t            : 28;
#endif
        } GSR_b;
    };

    union
    {
        __IOM uint32_t GESR;           /*!< (@ 0x00000090) Global Error Status Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 14;
            __IOM uint32_t EEDF1 : 1;  /*!< [17..17] Channel 1 ECC Error Detect Flag                                  */
            __IOM uint32_t EEDF0 : 1;  /*!< [16..16] Channel 0 ECC Error Detect Flag                                  */
            uint32_t             : 8;
            __IM uint32_t CFOWDF : 1;  /*!< [7..7] Common FIFO Message Overwrite Detect Flag                          */
            __IM uint32_t TQMLDF : 1;  /*!< [6..6] Transmit Queue Message Lost Detect Flag                            */
            uint32_t             : 2;
            __IOM uint32_t PODF  : 1;  /*!< [3..3] Payload Overflow Detect Flag                                       */
            __IM uint32_t  THLDF : 1;  /*!< [2..2] Transmission History Entry Lost Detect Flag                        */
            __IM uint32_t  MLDF  : 1;  /*!< [1..1] Message Lost Detect Flag                                           */
            __IOM uint32_t DEDF  : 1;  /*!< [0..0] DLC Error Detect Flag                                              */
#else
            __IOM uint32_t DEDF  : 1;  /*!< [0..0] DLC Error Detect Flag                                              */
            __IM uint32_t  MLDF  : 1;  /*!< [1..1] Message Lost Detect Flag                                           */
            __IM uint32_t  THLDF : 1;  /*!< [2..2] Transmission History Entry Lost Detect Flag                        */
            __IOM uint32_t PODF  : 1;  /*!< [3..3] Payload Overflow Detect Flag                                       */
            uint32_t             : 2;
            __IM uint32_t TQMLDF : 1;  /*!< [6..6] Transmit Queue Message Lost Detect Flag                            */
            __IM uint32_t CFOWDF : 1;  /*!< [7..7] Common FIFO Message Overwrite Detect Flag                          */
            uint32_t             : 8;
            __IOM uint32_t EEDF0 : 1;  /*!< [16..16] Channel 0 ECC Error Detect Flag                                  */
            __IOM uint32_t EEDF1 : 1;  /*!< [17..17] Channel 1 ECC Error Detect Flag                                  */
            uint32_t             : 14;
#endif
        } GESR_b;
    };

    union
    {
        __IM uint32_t TSCR;            /*!< (@ 0x00000094) Timestamp Counter Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t TSCR : 16;   /*!< [15..0] Timestamp Value                                                   */
#else
            __IM uint32_t TSCR : 16;   /*!< [15..0] Timestamp Value                                                   */
            uint32_t           : 16;
#endif
        } TSCR_b;
    };

    union
    {
        __IOM uint32_t AFCR;           /*!< (@ 0x00000098) Acceptance Filter List Control Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 23;
            __IOM uint32_t AFLWE : 1;  /*!< [8..8] AFL Write Enable                                                   */
            uint32_t             : 4;
            __IOM uint32_t PAGE  : 4;  /*!< [3..0] Access Page Setting                                                */
#else
            __IOM uint32_t PAGE  : 4;  /*!< [3..0] Access Page Setting                                                */
            uint32_t             : 4;
            __IOM uint32_t AFLWE : 1;  /*!< [8..8] AFL Write Enable                                                   */
            uint32_t             : 23;
#endif
        } AFCR_b;
    };

    union
    {
        __IOM uint32_t AFCFG;          /*!< (@ 0x0000009C) Acceptance Filter List Configuration Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 7;
            __IOM uint32_t RN0 : 9;    /*!< [24..16] Number of Rules Setting for Channel 0                            */
            uint32_t           : 7;
            __IOM uint32_t RN1 : 9;    /*!< [8..0] Number of Rules Setting for Channel 1                              */
#else
            __IOM uint32_t RN1 : 9;    /*!< [8..0] Number of Rules Setting for Channel 1                              */
            uint32_t           : 7;
            __IOM uint32_t RN0 : 9;    /*!< [24..16] Number of Rules Setting for Channel 0                            */
            uint32_t           : 7;
#endif
        } AFCFG_b;
    };
    __IM uint32_t RESERVED1[3];

    union
    {
        __IOM uint32_t RMCR;           /*!< (@ 0x000000AC) Receive Message Buffer Configuration Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 21;
            __IOM uint32_t PLS : 3;    /*!< [10..8] Payload Size Setting                                              */
            __IOM uint32_t NMB : 8;    /*!< [7..0] Number of Message Buffer Setting                                   */
#else
            __IOM uint32_t NMB : 8;    /*!< [7..0] Number of Message Buffer Setting                                   */
            __IOM uint32_t PLS : 3;    /*!< [10..8] Payload Size Setting                                              */
            uint32_t           : 21;
#endif
        } RMCR_b;
    };

    union
    {
        __IOM uint32_t RMNDR;         /*!< (@ 0x000000B0) Receive Message Buffer New Data Register 0                 */

        struct
        {
            __IOM uint32_t NDF : 32;   /*!< [31..0] New Data Flag                                                     */
        } RMNDR_b;
    };
    __IM uint32_t RESERVED2[3];

    union
    {
        __IOM uint32_t RFCR[8];        /*!< (@ 0x000000C0) Receive FIFO [0..7] Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 15;
            __IOM uint32_t RFFIE : 1;  /*!< [16..16] Receive FIFO Full Interrupt Enable                               */
            __IOM uint32_t RFITH : 3;  /*!< [15..13] Receive FIFO Interrupt Threshold Setting                         */
            __IOM uint32_t RFIM  : 1;  /*!< [12..12] Receive FIFO Interrupt Mode Setting                              */
            uint32_t             : 1;
            __IOM uint32_t FDS   : 3;  /*!< [10..8] FIFO Depth Setting                                                */
            uint32_t             : 1;
            __IOM uint32_t PLS   : 3;  /*!< [6..4] Payload Size Setting                                               */
            uint32_t             : 2;
            __IOM uint32_t RFIE  : 1;  /*!< [1..1] Receive FIFO Interrupt Enable                                      */
            __IOM uint32_t RFE   : 1;  /*!< [0..0] Receive FIFO Enable                                                */
#else
            __IOM uint32_t RFE   : 1;  /*!< [0..0] Receive FIFO Enable                                                */
            __IOM uint32_t RFIE  : 1;  /*!< [1..1] Receive FIFO Interrupt Enable                                      */
            uint32_t             : 2;
            __IOM uint32_t PLS   : 3;  /*!< [6..4] Payload Size Setting                                               */
            uint32_t             : 1;
            __IOM uint32_t FDS   : 3;  /*!< [10..8] FIFO Depth Setting                                                */
            uint32_t             : 1;
            __IOM uint32_t RFIM  : 1;  /*!< [12..12] Receive FIFO Interrupt Mode Setting                              */
            __IOM uint32_t RFITH : 3;  /*!< [15..13] Receive FIFO Interrupt Threshold Setting                         */
            __IOM uint32_t RFFIE : 1;  /*!< [16..16] Receive FIFO Full Interrupt Enable                               */
            uint32_t             : 15;
#endif
        } RFCR_b[8];
    };

    union
    {
        __IOM uint32_t RFSR[8];        /*!< (@ 0x000000E0) Receive FIFO [0..7] Status Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 15;
            __IOM uint32_t RFFIF : 1;  /*!< [16..16] Receive FIFO Full Interrupt Flag                                 */
            __IM uint32_t  FLVL  : 8;  /*!< [15..8] Receive FIFO Fill Level                                           */
            uint32_t             : 4;
            __IOM uint32_t RFIF  : 1;  /*!< [3..3] Receive FIFO Interrupt Flag                                        */
            __IOM uint32_t LOST  : 1;  /*!< [2..2] Message Lost Flag                                                  */
            __IM uint32_t  FULL  : 1;  /*!< [1..1] Receive FIFO Full Flag                                             */
            __IM uint32_t  EMPTY : 1;  /*!< [0..0] Receive FIFO Empty Flag                                            */
#else
            __IM uint32_t  EMPTY : 1;  /*!< [0..0] Receive FIFO Empty Flag                                            */
            __IM uint32_t  FULL  : 1;  /*!< [1..1] Receive FIFO Full Flag                                             */
            __IOM uint32_t LOST  : 1;  /*!< [2..2] Message Lost Flag                                                  */
            __IOM uint32_t RFIF  : 1;  /*!< [3..3] Receive FIFO Interrupt Flag                                        */
            uint32_t             : 4;
            __IM uint32_t  FLVL  : 8;  /*!< [15..8] Receive FIFO Fill Level                                           */
            __IOM uint32_t RFFIF : 1;  /*!< [16..16] Receive FIFO Full Interrupt Flag                                 */
            uint32_t             : 15;
#endif
        } RFSR_b[8];
    };

    union
    {
        __IOM uint32_t RFPCR[8];       /*!< (@ 0x00000100) Receive FIFO [0..7] Pointer Control Register               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IOM uint32_t RFPCR : 8;  /*!< [7..0] RX FIFO Pointer Control                                            */
#else
            __IOM uint32_t RFPCR : 8;  /*!< [7..0] RX FIFO Pointer Control                                            */
            uint32_t             : 24;
#endif
        } RFPCR_b[8];
    };

    union
    {
        __IOM uint32_t CFCR[6];        /*!< (@ 0x00000120) Common FIFO n Configuration Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t TINT  : 8;  /*!< [31..24] Transmission Interval Setting                                    */
            __IOM uint32_t FDS   : 3;  /*!< [23..21] FIFO Depth Setting                                               */
            __IOM uint32_t LTM   : 5;  /*!< [20..16] Linked Transmit Message Buffer Select                            */
            __IOM uint32_t CFITH : 3;  /*!< [15..13] Common FIFO Receive Interrupt Threshold Setting                  */
            __IOM uint32_t CFIM  : 1;  /*!< [12..12] Common FIFO Interrupt Mode Setting                               */
            __IOM uint32_t ITR   : 1;  /*!< [11..11] Interval Timer Resolution Select                                 */
            __IOM uint32_t ITCS  : 1;  /*!< [10..10] Interval Timer Clock Source Select                               */
            __IOM uint32_t MODE  : 2;  /*!< [9..8] Operation Mode Setting                                             */
            uint32_t             : 1;
            __IOM uint32_t PLS   : 3;  /*!< [6..4] Payload Size Setting                                               */
            uint32_t             : 1;
            __IOM uint32_t CFTIE : 1;  /*!< [2..2] Common FIFO Transmit Interrupt Enable                              */
            __IOM uint32_t CFRIE : 1;  /*!< [1..1] Common FIFO Receive Interrupt Enable                               */
            __IOM uint32_t CFE   : 1;  /*!< [0..0] Common FIFO Enable                                                 */
#else
            __IOM uint32_t CFE   : 1;  /*!< [0..0] Common FIFO Enable                                                 */
            __IOM uint32_t CFRIE : 1;  /*!< [1..1] Common FIFO Receive Interrupt Enable                               */
            __IOM uint32_t CFTIE : 1;  /*!< [2..2] Common FIFO Transmit Interrupt Enable                              */
            uint32_t             : 1;
            __IOM uint32_t PLS   : 3;  /*!< [6..4] Payload Size Setting                                               */
            uint32_t             : 1;
            __IOM uint32_t MODE  : 2;  /*!< [9..8] Operation Mode Setting                                             */
            __IOM uint32_t ITCS  : 1;  /*!< [10..10] Interval Timer Clock Source Select                               */
            __IOM uint32_t ITR   : 1;  /*!< [11..11] Interval Timer Resolution Select                                 */
            __IOM uint32_t CFIM  : 1;  /*!< [12..12] Common FIFO Interrupt Mode Setting                               */
            __IOM uint32_t CFITH : 3;  /*!< [15..13] Common FIFO Receive Interrupt Threshold Setting                  */
            __IOM uint32_t LTM   : 5;  /*!< [20..16] Linked Transmit Message Buffer Select                            */
            __IOM uint32_t FDS   : 3;  /*!< [23..21] FIFO Depth Setting                                               */
            __IOM uint32_t TINT  : 8;  /*!< [31..24] Transmission Interval Setting                                    */
#endif
        } CFCR_b[6];
    };
    __IM uint32_t RESERVED3[18];

    union
    {
        __IOM uint32_t CFECR[6];       /*!< (@ 0x00000180) Common FIFO [0..5] Extended Configuration Register         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 15;
            __IOM uint32_t CFBME  : 1; /*!< [16..16] Common FIFO Buffering Mode Enable                                */
            uint32_t              : 7;
            __IOM uint32_t CFOWM  : 1; /*!< [8..8] Common FIFO Message Overwrite Mode Select                          */
            uint32_t              : 5;
            __IOM uint32_t CFOTIE : 1; /*!< [2..2] Common FIFO One Frame Transmit Interrupt Enable                    */
            __IOM uint32_t CFORIE : 1; /*!< [1..1] Common FIFO One Frame Reception Interrupt Enable                   */
            __IOM uint32_t CFFIE  : 1; /*!< [0..0] Common FIFO Full Interrupt Enable                                  */
#else
            __IOM uint32_t CFFIE  : 1; /*!< [0..0] Common FIFO Full Interrupt Enable                                  */
            __IOM uint32_t CFORIE : 1; /*!< [1..1] Common FIFO One Frame Reception Interrupt Enable                   */
            __IOM uint32_t CFOTIE : 1; /*!< [2..2] Common FIFO One Frame Transmit Interrupt Enable                    */
            uint32_t              : 5;
            __IOM uint32_t CFOWM  : 1; /*!< [8..8] Common FIFO Message Overwrite Mode Select                          */
            uint32_t              : 7;
            __IOM uint32_t CFBME  : 1; /*!< [16..16] Common FIFO Buffering Mode Enable                                */
            uint32_t              : 15;
#endif
        } CFECR_b[6];
    };
    __IM uint32_t RESERVED4[18];

    union
    {
        __IOM uint32_t CFSR[6];        /*!< (@ 0x000001E0) Common FIFO [0..5] Status Register                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 7;
            __IOM uint32_t CFOWF  : 1; /*!< [24..24] Common FIFO Message Overwrite Flag                               */
            uint32_t              : 5;
            __IOM uint32_t CFOTIF : 1; /*!< [18..18] Common FIFO One Frame Transmit Interrupt Flag                    */
            __IOM uint32_t CFORIF : 1; /*!< [17..17] Common FIFO One Frame Reception Interrupt Flag                   */
            __IOM uint32_t CFFIF  : 1; /*!< [16..16] Common FIFO Full Interrupt Flag                                  */
            __IM uint32_t  FLVL   : 8; /*!< [15..8] Common FIFO Fill Level                                            */
            uint32_t              : 3;
            __IOM uint32_t CFTIF  : 1; /*!< [4..4] Common FIFO Transmit Interrupt Flag                                */
            __IOM uint32_t CFRIF  : 1; /*!< [3..3] Common FIFO Receive Interrupt Flag                                 */
            __IOM uint32_t LOST   : 1; /*!< [2..2] Message Lost Flag                                                  */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Common FIFO Full Flag                                              */
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Common FIFO Empty Flag                                             */
#else
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Common FIFO Empty Flag                                             */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Common FIFO Full Flag                                              */
            __IOM uint32_t LOST   : 1; /*!< [2..2] Message Lost Flag                                                  */
            __IOM uint32_t CFRIF  : 1; /*!< [3..3] Common FIFO Receive Interrupt Flag                                 */
            __IOM uint32_t CFTIF  : 1; /*!< [4..4] Common FIFO Transmit Interrupt Flag                                */
            uint32_t              : 3;
            __IM uint32_t  FLVL   : 8; /*!< [15..8] Common FIFO Fill Level                                            */
            __IOM uint32_t CFFIF  : 1; /*!< [16..16] Common FIFO Full Interrupt Flag                                  */
            __IOM uint32_t CFORIF : 1; /*!< [17..17] Common FIFO One Frame Reception Interrupt Flag                   */
            __IOM uint32_t CFOTIF : 1; /*!< [18..18] Common FIFO One Frame Transmit Interrupt Flag                    */
            uint32_t              : 5;
            __IOM uint32_t CFOWF  : 1; /*!< [24..24] Common FIFO Message Overwrite Flag                               */
            uint32_t              : 7;
#endif
        } CFSR_b[6];
    };
    __IM uint32_t RESERVED5[18];

    union
    {
        __IOM uint32_t CFPCR[6];       /*!< (@ 0x00000240) Common FIFO [0..5] Pointer Control Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 24;
            __OM uint32_t CFPCR : 8;   /*!< [7..0] Common FIFO Pointer Control                                        */
#else
            __OM uint32_t CFPCR : 8;   /*!< [7..0] Common FIFO Pointer Control                                        */
            uint32_t            : 24;
#endif
        } CFPCR_b[6];
    };
    __IM uint32_t RESERVED6[18];

    union
    {
        __IM uint32_t FESR;            /*!< (@ 0x000002A0) FIFO Empty Status Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 18;
            __IM uint32_t CFEMP5 : 1;  /*!< [13..13] Common FIFO 5 Empty Flag                                         */
            __IM uint32_t CFEMP4 : 1;  /*!< [12..12] Common FIFO 4 Empty Flag                                         */
            __IM uint32_t CFEMP3 : 1;  /*!< [11..11] Common FIFO 3 Empty Flag                                         */
            __IM uint32_t CFEMP2 : 1;  /*!< [10..10] Common FIFO 2 Empty Flag                                         */
            __IM uint32_t CFEMP1 : 1;  /*!< [9..9] Common FIFO 1 Empty Flag                                           */
            __IM uint32_t CFEMP0 : 1;  /*!< [8..8] Common FIFO 0 Empty Flag                                           */
            __IM uint32_t RFEMP7 : 1;  /*!< [7..7] Receive FIFO 7 Empty Flag                                          */
            __IM uint32_t RFEMP6 : 1;  /*!< [6..6] Receive FIFO 6 Empty Flag                                          */
            __IM uint32_t RFEMP5 : 1;  /*!< [5..5] Receive FIFO 5 Empty Flag                                          */
            __IM uint32_t RFEMP4 : 1;  /*!< [4..4] Receive FIFO 4 Empty Flag                                          */
            __IM uint32_t RFEMP3 : 1;  /*!< [3..3] Receive FIFO 3 Empty Flag                                          */
            __IM uint32_t RFEMP2 : 1;  /*!< [2..2] Receive FIFO 2 Empty Flag                                          */
            __IM uint32_t RFEMP1 : 1;  /*!< [1..1] Receive FIFO 1 Empty Flag                                          */
            __IM uint32_t RFEMP0 : 1;  /*!< [0..0] Receive FIFO 0 Empty Flag                                          */
#else
            __IM uint32_t RFEMP0 : 1;  /*!< [0..0] Receive FIFO 0 Empty Flag                                          */
            __IM uint32_t RFEMP1 : 1;  /*!< [1..1] Receive FIFO 1 Empty Flag                                          */
            __IM uint32_t RFEMP2 : 1;  /*!< [2..2] Receive FIFO 2 Empty Flag                                          */
            __IM uint32_t RFEMP3 : 1;  /*!< [3..3] Receive FIFO 3 Empty Flag                                          */
            __IM uint32_t RFEMP4 : 1;  /*!< [4..4] Receive FIFO 4 Empty Flag                                          */
            __IM uint32_t RFEMP5 : 1;  /*!< [5..5] Receive FIFO 5 Empty Flag                                          */
            __IM uint32_t RFEMP6 : 1;  /*!< [6..6] Receive FIFO 6 Empty Flag                                          */
            __IM uint32_t RFEMP7 : 1;  /*!< [7..7] Receive FIFO 7 Empty Flag                                          */
            __IM uint32_t CFEMP0 : 1;  /*!< [8..8] Common FIFO 0 Empty Flag                                           */
            __IM uint32_t CFEMP1 : 1;  /*!< [9..9] Common FIFO 1 Empty Flag                                           */
            __IM uint32_t CFEMP2 : 1;  /*!< [10..10] Common FIFO 2 Empty Flag                                         */
            __IM uint32_t CFEMP3 : 1;  /*!< [11..11] Common FIFO 3 Empty Flag                                         */
            __IM uint32_t CFEMP4 : 1;  /*!< [12..12] Common FIFO 4 Empty Flag                                         */
            __IM uint32_t CFEMP5 : 1;  /*!< [13..13] Common FIFO 5 Empty Flag                                         */
            uint32_t             : 18;
#endif
        } FESR_b;
    };

    union
    {
        __IM uint32_t FFSR;            /*!< (@ 0x000002A4) FIFO Full Status Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 18;
            __IM uint32_t CFFUL5 : 1;  /*!< [13..13] Common FIFO 5 Full Flag                                          */
            __IM uint32_t CFFUL4 : 1;  /*!< [12..12] Common FIFO 4 Full Flag                                          */
            __IM uint32_t CFFUL3 : 1;  /*!< [11..11] Common FIFO 3 Full Flag                                          */
            __IM uint32_t CFFUL2 : 1;  /*!< [10..10] Common FIFO 2 Full Flag                                          */
            __IM uint32_t CFFUL1 : 1;  /*!< [9..9] Common FIFO 1 Full Flag                                            */
            __IM uint32_t CFFUL0 : 1;  /*!< [8..8] Common FIFO 0 Full Flag                                            */
            __IM uint32_t RFFUL7 : 1;  /*!< [7..7] Receive FIFO 7 Full Flag                                           */
            __IM uint32_t RFFUL6 : 1;  /*!< [6..6] Receive FIFO 6 Full Flag                                           */
            __IM uint32_t RFFUL5 : 1;  /*!< [5..5] Receive FIFO 5 Full Flag                                           */
            __IM uint32_t RFFUL4 : 1;  /*!< [4..4] Receive FIFO 4 Full Flag                                           */
            __IM uint32_t RFFUL3 : 1;  /*!< [3..3] Receive FIFO 3 Full Flag                                           */
            __IM uint32_t RFFUL2 : 1;  /*!< [2..2] Receive FIFO 2 Full Flag                                           */
            __IM uint32_t RFFUL1 : 1;  /*!< [1..1] Receive FIFO 1 Full Flag                                           */
            __IM uint32_t RFFUL0 : 1;  /*!< [0..0] Receive FIFO 0 Full Flag                                           */
#else
            __IM uint32_t RFFUL0 : 1;  /*!< [0..0] Receive FIFO 0 Full Flag                                           */
            __IM uint32_t RFFUL1 : 1;  /*!< [1..1] Receive FIFO 1 Full Flag                                           */
            __IM uint32_t RFFUL2 : 1;  /*!< [2..2] Receive FIFO 2 Full Flag                                           */
            __IM uint32_t RFFUL3 : 1;  /*!< [3..3] Receive FIFO 3 Full Flag                                           */
            __IM uint32_t RFFUL4 : 1;  /*!< [4..4] Receive FIFO 4 Full Flag                                           */
            __IM uint32_t RFFUL5 : 1;  /*!< [5..5] Receive FIFO 5 Full Flag                                           */
            __IM uint32_t RFFUL6 : 1;  /*!< [6..6] Receive FIFO 6 Full Flag                                           */
            __IM uint32_t RFFUL7 : 1;  /*!< [7..7] Receive FIFO 7 Full Flag                                           */
            __IM uint32_t CFFUL0 : 1;  /*!< [8..8] Common FIFO 0 Full Flag                                            */
            __IM uint32_t CFFUL1 : 1;  /*!< [9..9] Common FIFO 1 Full Flag                                            */
            __IM uint32_t CFFUL2 : 1;  /*!< [10..10] Common FIFO 2 Full Flag                                          */
            __IM uint32_t CFFUL3 : 1;  /*!< [11..11] Common FIFO 3 Full Flag                                          */
            __IM uint32_t CFFUL4 : 1;  /*!< [12..12] Common FIFO 4 Full Flag                                          */
            __IM uint32_t CFFUL5 : 1;  /*!< [13..13] Common FIFO 5 Full Flag                                          */
            uint32_t             : 18;
#endif
        } FFSR_b;
    };

    union
    {
        __IM uint32_t FMLSR;           /*!< (@ 0x000002A8) FIFO Message Lost Status Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 18;
            __IM uint32_t CFML5 : 1;   /*!< [13..13] Common FIFO 5 Message Lost Flag                                  */
            __IM uint32_t CFML4 : 1;   /*!< [12..12] Common FIFO 4 Message Lost Flag                                  */
            __IM uint32_t CFML3 : 1;   /*!< [11..11] Common FIFO 3 Message Lost Flag                                  */
            __IM uint32_t CFML2 : 1;   /*!< [10..10] Common FIFO 2 Message Lost Flag                                  */
            __IM uint32_t CFML1 : 1;   /*!< [9..9] Common FIFO 1 Message Lost Flag                                    */
            __IM uint32_t CFML0 : 1;   /*!< [8..8] Common FIFO 0 Message Lost Flag                                    */
            __IM uint32_t RFML7 : 1;   /*!< [7..7] Receive FIFO 7 Message Lost Flag                                   */
            __IM uint32_t RFML6 : 1;   /*!< [6..6] Receive FIFO 6 Message Lost Flag                                   */
            __IM uint32_t RFML5 : 1;   /*!< [5..5] Receive FIFO 5 Message Lost Flag                                   */
            __IM uint32_t RFML4 : 1;   /*!< [4..4] Receive FIFO 4 Message Lost Flag                                   */
            __IM uint32_t RFML3 : 1;   /*!< [3..3] Receive FIFO 3 Message Lost Flag                                   */
            __IM uint32_t RFML2 : 1;   /*!< [2..2] Receive FIFO 2 Message Lost Flag                                   */
            __IM uint32_t RFML1 : 1;   /*!< [1..1] Receive FIFO 1 Message Lost Flag                                   */
            __IM uint32_t RFML0 : 1;   /*!< [0..0] Receive FIFO 0 Message Lost Flag                                   */
#else
            __IM uint32_t RFML0 : 1;   /*!< [0..0] Receive FIFO 0 Message Lost Flag                                   */
            __IM uint32_t RFML1 : 1;   /*!< [1..1] Receive FIFO 1 Message Lost Flag                                   */
            __IM uint32_t RFML2 : 1;   /*!< [2..2] Receive FIFO 2 Message Lost Flag                                   */
            __IM uint32_t RFML3 : 1;   /*!< [3..3] Receive FIFO 3 Message Lost Flag                                   */
            __IM uint32_t RFML4 : 1;   /*!< [4..4] Receive FIFO 4 Message Lost Flag                                   */
            __IM uint32_t RFML5 : 1;   /*!< [5..5] Receive FIFO 5 Message Lost Flag                                   */
            __IM uint32_t RFML6 : 1;   /*!< [6..6] Receive FIFO 6 Message Lost Flag                                   */
            __IM uint32_t RFML7 : 1;   /*!< [7..7] Receive FIFO 7 Message Lost Flag                                   */
            __IM uint32_t CFML0 : 1;   /*!< [8..8] Common FIFO 0 Message Lost Flag                                    */
            __IM uint32_t CFML1 : 1;   /*!< [9..9] Common FIFO 1 Message Lost Flag                                    */
            __IM uint32_t CFML2 : 1;   /*!< [10..10] Common FIFO 2 Message Lost Flag                                  */
            __IM uint32_t CFML3 : 1;   /*!< [11..11] Common FIFO 3 Message Lost Flag                                  */
            __IM uint32_t CFML4 : 1;   /*!< [12..12] Common FIFO 4 Message Lost Flag                                  */
            __IM uint32_t CFML5 : 1;   /*!< [13..13] Common FIFO 5 Message Lost Flag                                  */
            uint32_t            : 18;
#endif
        } FMLSR_b;
    };

    union
    {
        __IM uint32_t RFISR;           /*!< (@ 0x000002AC) Receive FIFO Interrupt Status Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 8;
            __IM uint32_t RFFIF7 : 1;  /*!< [23..23] Receive FIFO 7 Full Interrupt Flag                               */
            __IM uint32_t RFFIF6 : 1;  /*!< [22..22] Receive FIFO 6 Full Interrupt Flag                               */
            __IM uint32_t RFFIF5 : 1;  /*!< [21..21] Receive FIFO 5 Full Interrupt Flag                               */
            __IM uint32_t RFFIF4 : 1;  /*!< [20..20] Receive FIFO 4 Full Interrupt Flag                               */
            __IM uint32_t RFFIF3 : 1;  /*!< [19..19] Receive FIFO 3 Full Interrupt Flag                               */
            __IM uint32_t RFFIF2 : 1;  /*!< [18..18] Receive FIFO 2 Full Interrupt Flag                               */
            __IM uint32_t RFFIF1 : 1;  /*!< [17..17] Receive FIFO 1 Full Interrupt Flag                               */
            __IM uint32_t RFFIF0 : 1;  /*!< [16..16] Receive FIFO 0 Full Interrupt Flag                               */
            uint32_t             : 8;
            __IM uint32_t RFIF7  : 1;  /*!< [7..7] Receive FIFO 7 Interrupt Flag                                      */
            __IM uint32_t RFIF6  : 1;  /*!< [6..6] Receive FIFO 6 Interrupt Flag                                      */
            __IM uint32_t RFIF5  : 1;  /*!< [5..5] Receive FIFO 5 Interrupt Flag                                      */
            __IM uint32_t RFIF4  : 1;  /*!< [4..4] Receive FIFO 4 Interrupt Flag                                      */
            __IM uint32_t RFIF3  : 1;  /*!< [3..3] Receive FIFO 3 Interrupt Flag                                      */
            __IM uint32_t RFIF2  : 1;  /*!< [2..2] Receive FIFO 2 Interrupt Flag                                      */
            __IM uint32_t RFIF1  : 1;  /*!< [1..1] Receive FIFO 1 Interrupt Flag                                      */
            __IM uint32_t RFIF0  : 1;  /*!< [0..0] Receive FIFO 0 Interrupt Flag                                      */
#else
            __IM uint32_t RFIF0  : 1;  /*!< [0..0] Receive FIFO 0 Interrupt Flag                                      */
            __IM uint32_t RFIF1  : 1;  /*!< [1..1] Receive FIFO 1 Interrupt Flag                                      */
            __IM uint32_t RFIF2  : 1;  /*!< [2..2] Receive FIFO 2 Interrupt Flag                                      */
            __IM uint32_t RFIF3  : 1;  /*!< [3..3] Receive FIFO 3 Interrupt Flag                                      */
            __IM uint32_t RFIF4  : 1;  /*!< [4..4] Receive FIFO 4 Interrupt Flag                                      */
            __IM uint32_t RFIF5  : 1;  /*!< [5..5] Receive FIFO 5 Interrupt Flag                                      */
            __IM uint32_t RFIF6  : 1;  /*!< [6..6] Receive FIFO 6 Interrupt Flag                                      */
            __IM uint32_t RFIF7  : 1;  /*!< [7..7] Receive FIFO 7 Interrupt Flag                                      */
            uint32_t             : 8;
            __IM uint32_t RFFIF0 : 1;  /*!< [16..16] Receive FIFO 0 Full Interrupt Flag                               */
            __IM uint32_t RFFIF1 : 1;  /*!< [17..17] Receive FIFO 1 Full Interrupt Flag                               */
            __IM uint32_t RFFIF2 : 1;  /*!< [18..18] Receive FIFO 2 Full Interrupt Flag                               */
            __IM uint32_t RFFIF3 : 1;  /*!< [19..19] Receive FIFO 3 Full Interrupt Flag                               */
            __IM uint32_t RFFIF4 : 1;  /*!< [20..20] Receive FIFO 4 Full Interrupt Flag                               */
            __IM uint32_t RFFIF5 : 1;  /*!< [21..21] Receive FIFO 5 Full Interrupt Flag                               */
            __IM uint32_t RFFIF6 : 1;  /*!< [22..22] Receive FIFO 6 Full Interrupt Flag                               */
            __IM uint32_t RFFIF7 : 1;  /*!< [23..23] Receive FIFO 7 Full Interrupt Flag                               */
            uint32_t             : 8;
#endif
        } RFISR_b;
    };

    union
    {
        __IM uint32_t CFRISR;          /*!< (@ 0x000002B0) Common FIFO Receive Interrupt Status Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 26;
            __IM uint32_t CFRIF5 : 1;  /*!< [5..5] Common FIFO 5 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF4 : 1;  /*!< [4..4] Common FIFO 4 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF3 : 1;  /*!< [3..3] Common FIFO 3 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF2 : 1;  /*!< [2..2] Common FIFO 2 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF1 : 1;  /*!< [1..1] Common FIFO 1 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF0 : 1;  /*!< [0..0] Common FIFO 0 Receive Interrupt Flag                               */
#else
            __IM uint32_t CFRIF0 : 1;  /*!< [0..0] Common FIFO 0 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF1 : 1;  /*!< [1..1] Common FIFO 1 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF2 : 1;  /*!< [2..2] Common FIFO 2 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF3 : 1;  /*!< [3..3] Common FIFO 3 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF4 : 1;  /*!< [4..4] Common FIFO 4 Receive Interrupt Flag                               */
            __IM uint32_t CFRIF5 : 1;  /*!< [5..5] Common FIFO 5 Receive Interrupt Flag                               */
            uint32_t             : 26;
#endif
        } CFRISR_b;
    };

    union
    {
        __IOM uint32_t CFTISR;         /*!< (@ 0x000002B4) Common FIFO Transmit Interrupt Status Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 26;
            __IM uint32_t CFTIF5 : 1;  /*!< [5..5] Common FIFO 5 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF4 : 1;  /*!< [4..4] Common FIFO 4 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF3 : 1;  /*!< [3..3] Common FIFO 3 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF2 : 1;  /*!< [2..2] Common FIFO 2 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF1 : 1;  /*!< [1..1] Common FIFO 1 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF0 : 1;  /*!< [0..0] Common FIFO 0 Transmit Interrupt Flag                              */
#else
            __IM uint32_t CFTIF0 : 1;  /*!< [0..0] Common FIFO 0 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF1 : 1;  /*!< [1..1] Common FIFO 1 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF2 : 1;  /*!< [2..2] Common FIFO 2 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF3 : 1;  /*!< [3..3] Common FIFO 3 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF4 : 1;  /*!< [4..4] Common FIFO 4 Transmit Interrupt Flag                              */
            __IM uint32_t CFTIF5 : 1;  /*!< [5..5] Common FIFO 5 Transmit Interrupt Flag                              */
            uint32_t             : 26;
#endif
        } CFTISR_b;
    };

    union
    {
        __IM uint32_t CFORISR;         /*!< (@ 0x000002B8) Common FIFO One Frame Receive Interrupt Status
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 26;
            __IM uint32_t CFORIF5 : 1; /*!< [5..5] Common FIFO 5 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF4 : 1; /*!< [4..4] Common FIFO 4 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF3 : 1; /*!< [3..3] Common FIFO 3 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF2 : 1; /*!< [2..2] Common FIFO 2 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF1 : 1; /*!< [1..1] Common FIFO 1 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF0 : 1; /*!< [0..0] Common FIFO 0 One Frame Receive Interrupt Flag                     */
#else
            __IM uint32_t CFORIF0 : 1; /*!< [0..0] Common FIFO 0 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF1 : 1; /*!< [1..1] Common FIFO 1 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF2 : 1; /*!< [2..2] Common FIFO 2 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF3 : 1; /*!< [3..3] Common FIFO 3 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF4 : 1; /*!< [4..4] Common FIFO 4 One Frame Receive Interrupt Flag                     */
            __IM uint32_t CFORIF5 : 1; /*!< [5..5] Common FIFO 5 One Frame Receive Interrupt Flag                     */
            uint32_t              : 26;
#endif
        } CFORISR_b;
    };

    union
    {
        __IM uint32_t CFOTISR;         /*!< (@ 0x000002BC) Common FIFO One Frame Transmit Interrupt Status
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 26;
            __IM uint32_t CFOTIF5 : 1; /*!< [5..5] Common FIFO 5 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF4 : 1; /*!< [4..4] Common FIFO 4 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF3 : 1; /*!< [3..3] Common FIFO 3 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF2 : 1; /*!< [2..2] Common FIFO 2 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF1 : 1; /*!< [1..1] Common FIFO 1 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF0 : 1; /*!< [0..0] Common FIFO 0 One Frame Transmit Interrupt Flag                    */
#else
            __IM uint32_t CFOTIF0 : 1; /*!< [0..0] Common FIFO 0 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF1 : 1; /*!< [1..1] Common FIFO 1 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF2 : 1; /*!< [2..2] Common FIFO 2 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF3 : 1; /*!< [3..3] Common FIFO 3 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF4 : 1; /*!< [4..4] Common FIFO 4 One Frame Transmit Interrupt Flag                    */
            __IM uint32_t CFOTIF5 : 1; /*!< [5..5] Common FIFO 5 One Frame Transmit Interrupt Flag                    */
            uint32_t              : 26;
#endif
        } CFOTISR_b;
    };

    union
    {
        __IM uint32_t CFOWSR;          /*!< (@ 0x000002C0) Common FIFO Message Overwrite Status Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 26;
            __IM uint32_t CFOWF5 : 1;  /*!< [5..5] Common FIFO 5 Message OverwriteFlag                                */
            __IM uint32_t CFOWF4 : 1;  /*!< [4..4] Common FIFO 4 Message OverwriteFlag                                */
            __IM uint32_t CFOWF3 : 1;  /*!< [3..3] Common FIFO 3 Message OverwriteFlag                                */
            __IM uint32_t CFOWF2 : 1;  /*!< [2..2] Common FIFO 2 Message OverwriteFlag                                */
            __IM uint32_t CFOWF1 : 1;  /*!< [1..1] Common FIFO 1 Message OverwriteFlag                                */
            __IM uint32_t CFOWF0 : 1;  /*!< [0..0] Common FIFO 0 Message OverwriteFlag                                */
#else
            __IM uint32_t CFOWF0 : 1;  /*!< [0..0] Common FIFO 0 Message OverwriteFlag                                */
            __IM uint32_t CFOWF1 : 1;  /*!< [1..1] Common FIFO 1 Message OverwriteFlag                                */
            __IM uint32_t CFOWF2 : 1;  /*!< [2..2] Common FIFO 2 Message OverwriteFlag                                */
            __IM uint32_t CFOWF3 : 1;  /*!< [3..3] Common FIFO 3 Message OverwriteFlag                                */
            __IM uint32_t CFOWF4 : 1;  /*!< [4..4] Common FIFO 4 Message OverwriteFlag                                */
            __IM uint32_t CFOWF5 : 1;  /*!< [5..5] Common FIFO 5 Message OverwriteFlag                                */
            uint32_t             : 26;
#endif
        } CFOWSR_b;
    };

    union
    {
        __IM uint32_t FFISR;           /*!< (@ 0x000002C4) FIFO Full Interrupt Status Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 18;
            __IM uint32_t CFFIF5 : 1;  /*!< [13..13] Common FIFO 5 Full Interrupt Flag                                */
            __IM uint32_t CFFIF4 : 1;  /*!< [12..12] Common FIFO 4 Full Interrupt Flag                                */
            __IM uint32_t CFFIF3 : 1;  /*!< [11..11] Common FIFO 3 Full Interrupt Flag                                */
            __IM uint32_t CFFIF2 : 1;  /*!< [10..10] Common FIFO 2 Full Interrupt Flag                                */
            __IM uint32_t CFFIF1 : 1;  /*!< [9..9] Common FIFO 1 Full Interrupt Flag                                  */
            __IM uint32_t CFFIF0 : 1;  /*!< [8..8] Common FIFO 0 Full Interrupt Flag                                  */
            __IM uint32_t RFFIF7 : 1;  /*!< [7..7] Receive FIFO 7 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF6 : 1;  /*!< [6..6] Receive FIFO 6 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF5 : 1;  /*!< [5..5] Receive FIFO 5 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF4 : 1;  /*!< [4..4] Receive FIFO 4 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF3 : 1;  /*!< [3..3] Receive FIFO 3 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF2 : 1;  /*!< [2..2] Receive FIFO 2 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF1 : 1;  /*!< [1..1] Receive FIFO 1 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF0 : 1;  /*!< [0..0] Receive FIFO 0 Full Interrupt Flag                                 */
#else
            __IM uint32_t RFFIF0 : 1;  /*!< [0..0] Receive FIFO 0 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF1 : 1;  /*!< [1..1] Receive FIFO 1 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF2 : 1;  /*!< [2..2] Receive FIFO 2 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF3 : 1;  /*!< [3..3] Receive FIFO 3 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF4 : 1;  /*!< [4..4] Receive FIFO 4 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF5 : 1;  /*!< [5..5] Receive FIFO 5 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF6 : 1;  /*!< [6..6] Receive FIFO 6 Full Interrupt Flag                                 */
            __IM uint32_t RFFIF7 : 1;  /*!< [7..7] Receive FIFO 7 Full Interrupt Flag                                 */
            __IM uint32_t CFFIF0 : 1;  /*!< [8..8] Common FIFO 0 Full Interrupt Flag                                  */
            __IM uint32_t CFFIF1 : 1;  /*!< [9..9] Common FIFO 1 Full Interrupt Flag                                  */
            __IM uint32_t CFFIF2 : 1;  /*!< [10..10] Common FIFO 2 Full Interrupt Flag                                */
            __IM uint32_t CFFIF3 : 1;  /*!< [11..11] Common FIFO 3 Full Interrupt Flag                                */
            __IM uint32_t CFFIF4 : 1;  /*!< [12..12] Common FIFO 4 Full Interrupt Flag                                */
            __IM uint32_t CFFIF5 : 1;  /*!< [13..13] Common FIFO 5 Full Interrupt Flag                                */
            uint32_t             : 18;
#endif
        } FFISR_b;
    };
    __IM uint32_t RESERVED7[2];

    union
    {
        __IOM uint8_t TMCR[128];       /*!< (@ 0x000002D0) Transmit Message Buffer [0..127] Control Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t               : 5;
            __IOM uint8_t ONESHOT : 1; /*!< [2..2] One-shot Transmission Enable                                       */
            __IOM uint8_t TARQ    : 1; /*!< [1..1] Transmission Abort Request                                         */
            __IOM uint8_t TXRQ    : 1; /*!< [0..0] Transmission Request                                               */
#else
            __IOM uint8_t TXRQ    : 1; /*!< [0..0] Transmission Request                                               */
            __IOM uint8_t TARQ    : 1; /*!< [1..1] Transmission Abort Request                                         */
            __IOM uint8_t ONESHOT : 1; /*!< [2..2] One-shot Transmission Enable                                       */
            uint8_t               : 5;
#endif
        } TMCR_b[128];
    };
    __IM uint32_t RESERVED8[288];

    union
    {
        __IOM uint8_t TMSR[128];       /*!< (@ 0x000007D0) Transmit Message Buffer [0..127] Status Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t             : 3;
            __IM uint8_t  TARQS : 1;   /*!< [4..4] Transmission Abort Request Status Flag                             */
            __IM uint8_t  TXRQS : 1;   /*!< [3..3] Transmission Request Status Flag                                   */
            __IOM uint8_t TXRF  : 2;   /*!< [2..1] Transmission Result Flag                                           */
            __IM uint8_t  TXSF  : 1;   /*!< [0..0] Transmission Status Flag                                           */
#else
            __IM uint8_t  TXSF  : 1;   /*!< [0..0] Transmission Status Flag                                           */
            __IOM uint8_t TXRF  : 2;   /*!< [2..1] Transmission Result Flag                                           */
            __IM uint8_t  TXRQS : 1;   /*!< [3..3] Transmission Request Status Flag                                   */
            __IM uint8_t  TARQS : 1;   /*!< [4..4] Transmission Abort Request Status Flag                             */
            uint8_t             : 3;
#endif
        } TMSR_b[128];
    };
    __IM uint32_t RESERVED9[288];

    union
    {
        __IM uint32_t TMTRSR[4];       /*!< (@ 0x00000CD0) Transmit Message Buffer Transmission Request
                                        *                  Status Register [0..3]                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t TXRQS7 : 1;  /*!< [7..7] Transmit Message Buffer 7 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS6 : 1;  /*!< [6..6] Transmit Message Buffer 6 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS5 : 1;  /*!< [5..5] Transmit Message Buffer 5 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS4 : 1;  /*!< [4..4] Transmit Message Buffer 4 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS3 : 1;  /*!< [3..3] Transmit Message Buffer 3 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS2 : 1;  /*!< [2..2] Transmit Message Buffer 2 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS1 : 1;  /*!< [1..1] Transmit Message Buffer 1 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS0 : 1;  /*!< [0..0] Transmit Message Buffer 0 Transmission Request Status
                                        *   Flag                                                                      */
#else
            __IM uint32_t TXRQS0 : 1;  /*!< [0..0] Transmit Message Buffer 0 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS1 : 1;  /*!< [1..1] Transmit Message Buffer 1 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS2 : 1;  /*!< [2..2] Transmit Message Buffer 2 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS3 : 1;  /*!< [3..3] Transmit Message Buffer 3 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS4 : 1;  /*!< [4..4] Transmit Message Buffer 4 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS5 : 1;  /*!< [5..5] Transmit Message Buffer 5 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS6 : 1;  /*!< [6..6] Transmit Message Buffer 6 Transmission Request Status
                                        *   Flag                                                                      */
            __IM uint32_t TXRQS7 : 1;  /*!< [7..7] Transmit Message Buffer 7 Transmission Request Status
                                        *   Flag                                                                      */
            uint32_t : 24;
#endif
        } TMTRSR_b[4];
    };
    __IM uint32_t RESERVED10[36];

    union
    {
        __IM uint32_t TMARSR[4];       /*!< (@ 0x00000D70) Transmit Message Buffer Transmission Abort Request
                                        *                  Status Register [0..3]                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t TARQS7 : 1;  /*!< [7..7] Transmit Message Buffer 7 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS6 : 1;  /*!< [6..6] Transmit Message Buffer 6 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS5 : 1;  /*!< [5..5] Transmit Message Buffer 5 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS4 : 1;  /*!< [4..4] Transmit Message Buffer 4 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS3 : 1;  /*!< [3..3] Transmit Message Buffer 3 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS2 : 1;  /*!< [2..2] Transmit Message Buffer 2 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS1 : 1;  /*!< [1..1] Transmit Message Buffer 1 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS0 : 1;  /*!< [0..0] Transmit Message Buffer 0 Transmission Abort Request
                                        *   Status Flag                                                               */
#else
            __IM uint32_t TARQS0 : 1;  /*!< [0..0] Transmit Message Buffer 0 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS1 : 1;  /*!< [1..1] Transmit Message Buffer 1 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS2 : 1;  /*!< [2..2] Transmit Message Buffer 2 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS3 : 1;  /*!< [3..3] Transmit Message Buffer 3 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS4 : 1;  /*!< [4..4] Transmit Message Buffer 4 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS5 : 1;  /*!< [5..5] Transmit Message Buffer 5 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS6 : 1;  /*!< [6..6] Transmit Message Buffer 6 Transmission Abort Request
                                        *   Status Flag                                                               */
            __IM uint32_t TARQS7 : 1;  /*!< [7..7] Transmit Message Buffer 7 Transmission Abort Request
                                        *   Status Flag                                                               */
            uint32_t : 24;
#endif
        } TMARSR_b[4];
    };
    __IM uint32_t RESERVED11[36];

    union
    {
        __IM uint32_t TMTCSR[4];       /*!< (@ 0x00000E10) Transmit Message Buffer Transmission Completion
                                        *                  Status Register [0..3]                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 24;
            __IM uint32_t TXCF7 : 1;   /*!< [7..7] Transmit Message Buffer 7 Transmission Complete Flag               */
            __IM uint32_t TXCF6 : 1;   /*!< [6..6] Transmit Message Buffer 6 Transmission Complete Flag               */
            __IM uint32_t TXCF5 : 1;   /*!< [5..5] Transmit Message Buffer 5 Transmission Complete Flag               */
            __IM uint32_t TXCF4 : 1;   /*!< [4..4] Transmit Message Buffer 4 Transmission Complete Flag               */
            __IM uint32_t TXCF3 : 1;   /*!< [3..3] Transmit Message Buffer 3 Transmission Complete Flag               */
            __IM uint32_t TXCF2 : 1;   /*!< [2..2] Transmit Message Buffer 2 Transmission Complete Flag               */
            __IM uint32_t TXCF1 : 1;   /*!< [1..1] Transmit Message Buffer 1 Transmission Complete Flag               */
            __IM uint32_t TXCF0 : 1;   /*!< [0..0] Transmit Message Buffer 0 Transmission Complete Flag               */
#else
            __IM uint32_t TXCF0 : 1;   /*!< [0..0] Transmit Message Buffer 0 Transmission Complete Flag               */
            __IM uint32_t TXCF1 : 1;   /*!< [1..1] Transmit Message Buffer 1 Transmission Complete Flag               */
            __IM uint32_t TXCF2 : 1;   /*!< [2..2] Transmit Message Buffer 2 Transmission Complete Flag               */
            __IM uint32_t TXCF3 : 1;   /*!< [3..3] Transmit Message Buffer 3 Transmission Complete Flag               */
            __IM uint32_t TXCF4 : 1;   /*!< [4..4] Transmit Message Buffer 4 Transmission Complete Flag               */
            __IM uint32_t TXCF5 : 1;   /*!< [5..5] Transmit Message Buffer 5 Transmission Complete Flag               */
            __IM uint32_t TXCF6 : 1;   /*!< [6..6] Transmit Message Buffer 6 Transmission Complete Flag               */
            __IM uint32_t TXCF7 : 1;   /*!< [7..7] Transmit Message Buffer 7 Transmission Complete Flag               */
            uint32_t            : 24;
#endif
        } TMTCSR_b[4];
    };
    __IM uint32_t RESERVED12[36];

    union
    {
        __IM uint32_t TMTASR[4];       /*!< (@ 0x00000EB0) Transmit Message Buffer Transmission Abort Status
                                        *                  Register [0..3]                                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 24;
            __IM uint32_t TAF7 : 1;    /*!< [7..7] Transmit Message Buffer 7 Transmission Abort Status Flag           */
            __IM uint32_t TAF6 : 1;    /*!< [6..6] Transmit Message Buffer 6 Transmission Abort Status Flag           */
            __IM uint32_t TAF5 : 1;    /*!< [5..5] Transmit Message Buffer 5 Transmission Abort Status Flag           */
            __IM uint32_t TAF4 : 1;    /*!< [4..4] Transmit Message Buffer 4 Transmission Abort Status Flag           */
            __IM uint32_t TAF3 : 1;    /*!< [3..3] Transmit Message Buffer 3 Transmission Abort Status Flag           */
            __IM uint32_t TAF2 : 1;    /*!< [2..2] Transmit Message Buffer 2 Transmission Abort Status Flag           */
            __IM uint32_t TAF1 : 1;    /*!< [1..1] Transmit Message Buffer 1 Transmission Abort Status Flag           */
            __IM uint32_t TAF0 : 1;    /*!< [0..0] Transmit Message Buffer 0 Transmission Abort Status Flag           */
#else
            __IM uint32_t TAF0 : 1;    /*!< [0..0] Transmit Message Buffer 0 Transmission Abort Status Flag           */
            __IM uint32_t TAF1 : 1;    /*!< [1..1] Transmit Message Buffer 1 Transmission Abort Status Flag           */
            __IM uint32_t TAF2 : 1;    /*!< [2..2] Transmit Message Buffer 2 Transmission Abort Status Flag           */
            __IM uint32_t TAF3 : 1;    /*!< [3..3] Transmit Message Buffer 3 Transmission Abort Status Flag           */
            __IM uint32_t TAF4 : 1;    /*!< [4..4] Transmit Message Buffer 4 Transmission Abort Status Flag           */
            __IM uint32_t TAF5 : 1;    /*!< [5..5] Transmit Message Buffer 5 Transmission Abort Status Flag           */
            __IM uint32_t TAF6 : 1;    /*!< [6..6] Transmit Message Buffer 6 Transmission Abort Status Flag           */
            __IM uint32_t TAF7 : 1;    /*!< [7..7] Transmit Message Buffer 7 Transmission Abort Status Flag           */
            uint32_t           : 24;
#endif
        } TMTASR_b[4];
    };
    __IM uint32_t RESERVED13[36];

    union
    {
        __IOM uint32_t TMIER[4];       /*!< (@ 0x00000F50) Transmit Message Buffer Interrupt Enable Register
                                        *                  [0..3]                                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IOM uint32_t TMIE7 : 1;  /*!< [7..7] Transmit Message Buffer 7 Interrupt Enable                         */
            __IOM uint32_t TMIE6 : 1;  /*!< [6..6] Transmit Message Buffer 6 Interrupt Enable                         */
            __IOM uint32_t TMIE5 : 1;  /*!< [5..5] Transmit Message Buffer 5 Interrupt Enable                         */
            __IOM uint32_t TMIE4 : 1;  /*!< [4..4] Transmit Message Buffer 4 Interrupt Enable                         */
            __IOM uint32_t TMIE3 : 1;  /*!< [3..3] Transmit Message Buffer 3 Interrupt Enable                         */
            __IOM uint32_t TMIE2 : 1;  /*!< [2..2] Transmit Message Buffer 2 Interrupt Enable                         */
            __IOM uint32_t TMIE1 : 1;  /*!< [1..1] Transmit Message Buffer 1 Interrupt Enable                         */
            __IOM uint32_t TMIE0 : 1;  /*!< [0..0] Transmit Message Buffer 0 Interrupt Enable                         */
#else
            __IOM uint32_t TMIE0 : 1;  /*!< [0..0] Transmit Message Buffer 0 Interrupt Enable                         */
            __IOM uint32_t TMIE1 : 1;  /*!< [1..1] Transmit Message Buffer 1 Interrupt Enable                         */
            __IOM uint32_t TMIE2 : 1;  /*!< [2..2] Transmit Message Buffer 2 Interrupt Enable                         */
            __IOM uint32_t TMIE3 : 1;  /*!< [3..3] Transmit Message Buffer 3 Interrupt Enable                         */
            __IOM uint32_t TMIE4 : 1;  /*!< [4..4] Transmit Message Buffer 4 Interrupt Enable                         */
            __IOM uint32_t TMIE5 : 1;  /*!< [5..5] Transmit Message Buffer 5 Interrupt Enable                         */
            __IOM uint32_t TMIE6 : 1;  /*!< [6..6] Transmit Message Buffer 6 Interrupt Enable                         */
            __IOM uint32_t TMIE7 : 1;  /*!< [7..7] Transmit Message Buffer 7 Interrupt Enable                         */
            uint32_t             : 24;
#endif
        } TMIER_b[4];
    };
    __IM uint32_t RESERVED14[40];

    union
    {
        __IOM uint32_t TQCR0[2];       /*!< (@ 0x00001000) Transmit Queue 0 Configuration Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 13;
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            __IOM uint32_t TQORIE : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Enable                */
            __IOM uint32_t TQFIE  : 1; /*!< [16..16] Transmit Queue Full Interrupt Enable                             */
            uint32_t              : 3;
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            uint32_t              : 1;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 3;
            __IOM uint32_t TQGWE  : 1; /*!< [1..1] Transmit Queue Gateway Mode Enable                                 */
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
#else
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
            __IOM uint32_t TQGWE  : 1; /*!< [1..1] Transmit Queue Gateway Mode Enable                                 */
            uint32_t              : 3;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 1;
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            uint32_t              : 3;
            __IOM uint32_t TQFIE  : 1; /*!< [16..16] Transmit Queue Full Interrupt Enable                             */
            __IOM uint32_t TQORIE : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Enable                */
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            uint32_t              : 13;
#endif
        } TQCR0_b[2];
    };
    __IM uint32_t RESERVED15[6];

    union
    {
        __IOM uint32_t TQSR0[2];       /*!< (@ 0x00001020) Transmit Queue 0 Status Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 12;
            __IOM uint32_t LOST   : 1; /*!< [19..19] Transmit Queue Message Lost Flag                                 */
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            __IOM uint32_t TQORIF : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Flag                  */
            __IOM uint32_t TQFIF  : 1; /*!< [16..16] Transmit Queue Full Interrupt Flag                               */
            uint32_t              : 2;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 5;
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
#else
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            uint32_t              : 5;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 2;
            __IOM uint32_t TQFIF  : 1; /*!< [16..16] Transmit Queue Full Interrupt Flag                               */
            __IOM uint32_t TQORIF : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Flag                  */
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            __IOM uint32_t LOST   : 1; /*!< [19..19] Transmit Queue Message Lost Flag                                 */
            uint32_t              : 12;
#endif
        } TQSR0_b[2];
    };
    __IM uint32_t RESERVED16[6];

    union
    {
        __IOM uint32_t TQPCR0[2];      /*!< (@ 0x00001040) Transmit Queue 0 Pointer Control Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __OM uint32_t TQPCR0 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
#else
            __OM uint32_t TQPCR0 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
            uint32_t             : 24;
#endif
        } TQPCR0_b[2];
    };
    __IM uint32_t RESERVED17[6];

    union
    {
        __IOM uint32_t TQCR1[2];       /*!< (@ 0x00001060) Transmit Queue 1 Configuration Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 13;
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            __IOM uint32_t TQORIE : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Enable                */
            __IOM uint32_t TQFIE  : 1; /*!< [16..16] Transmit Queue Full Interrupt Enable                             */
            uint32_t              : 3;
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            uint32_t              : 1;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 3;
            __IOM uint32_t TQGWE  : 1; /*!< [1..1] Transmit Queue Gateway Mode Enable                                 */
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
#else
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
            __IOM uint32_t TQGWE  : 1; /*!< [1..1] Transmit Queue Gateway Mode Enable                                 */
            uint32_t              : 3;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 1;
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            uint32_t              : 3;
            __IOM uint32_t TQFIE  : 1; /*!< [16..16] Transmit Queue Full Interrupt Enable                             */
            __IOM uint32_t TQORIE : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Enable                */
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            uint32_t              : 13;
#endif
        } TQCR1_b[2];
    };
    __IM uint32_t RESERVED18[6];

    union
    {
        __IOM uint32_t TQSR1[2];       /*!< (@ 0x00001080) Transmit Queue 1 Status Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 12;
            __IOM uint32_t LOST   : 1; /*!< [19..19] Transmit Queue Message Lost Flag                                 */
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            __IOM uint32_t TQORIF : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Flag                  */
            __IOM uint32_t TQFIF  : 1; /*!< [16..16] Transmit Queue Full Interrupt Flag                               */
            uint32_t              : 2;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 5;
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
#else
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            uint32_t              : 5;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 2;
            __IOM uint32_t TQFIF  : 1; /*!< [16..16] Transmit Queue Full Interrupt Flag                               */
            __IOM uint32_t TQORIF : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Flag                  */
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            __IOM uint32_t LOST   : 1; /*!< [19..19] Transmit Queue Message Lost Flag                                 */
            uint32_t              : 12;
#endif
        } TQSR1_b[2];
    };
    __IM uint32_t RESERVED19[6];

    union
    {
        __IOM uint32_t TQPCR1[2];      /*!< (@ 0x000010A0) Transmit Queue 1 Pointer Control Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __OM uint32_t TQPCR1 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
#else
            __OM uint32_t TQPCR1 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
            uint32_t             : 24;
#endif
        } TQPCR1_b[2];
    };
    __IM uint32_t RESERVED20[6];

    union
    {
        __IOM uint32_t TQCR2[2];       /*!< (@ 0x000010C0) Transmit Queue 2 Configuration Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 13;
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            __IOM uint32_t TQORIE : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Enable                */
            __IOM uint32_t TQFIE  : 1; /*!< [16..16] Transmit Queue Full Interrupt Enable                             */
            uint32_t              : 3;
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            uint32_t              : 1;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 3;
            __IOM uint32_t TQGWE  : 1; /*!< [1..1] Transmit Queue Gateway Mode Enable                                 */
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
#else
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
            __IOM uint32_t TQGWE  : 1; /*!< [1..1] Transmit Queue Gateway Mode Enable                                 */
            uint32_t              : 3;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 1;
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            uint32_t              : 3;
            __IOM uint32_t TQFIE  : 1; /*!< [16..16] Transmit Queue Full Interrupt Enable                             */
            __IOM uint32_t TQORIE : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Enable                */
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            uint32_t              : 13;
#endif
        } TQCR2_b[2];
    };
    __IM uint32_t RESERVED21[6];

    union
    {
        __IOM uint32_t TQSR2[2];       /*!< (@ 0x000010E0) Transmit Queue 2 Status Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 12;
            __IOM uint32_t LOST   : 1; /*!< [19..19] Transmit Queue Message Lost Flag                                 */
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            __IOM uint32_t TQORIF : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Flag                  */
            __IOM uint32_t TQFIF  : 1; /*!< [16..16] Transmit Queue Full Interrupt Flag                               */
            uint32_t              : 2;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 5;
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
#else
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            uint32_t              : 5;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 2;
            __IOM uint32_t TQFIF  : 1; /*!< [16..16] Transmit Queue Full Interrupt Flag                               */
            __IOM uint32_t TQORIF : 1; /*!< [17..17] Transmit Queue One Frame Receive Interrupt Flag                  */
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            __IOM uint32_t LOST   : 1; /*!< [19..19] Transmit Queue Message Lost Flag                                 */
            uint32_t              : 12;
#endif
        } TQSR2_b[2];
    };
    __IM uint32_t RESERVED22[6];

    union
    {
        __IOM uint32_t TQPCR2[2];      /*!< (@ 0x00001100) Transmit Queue 2 Pointer Control Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __OM uint32_t TQPCR2 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
#else
            __OM uint32_t TQPCR2 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
            uint32_t             : 24;
#endif
        } TQPCR2_b[2];
    };
    __IM uint32_t RESERVED23[6];

    union
    {
        __IOM uint32_t TQCR3[2];       /*!< (@ 0x00001120) Transmit Queue 3 Configuration Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 13;
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            uint32_t              : 5;
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            uint32_t              : 1;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 4;
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
#else
            __IOM uint32_t TQE    : 1; /*!< [0..0] Transmit Queue Enable                                              */
            uint32_t              : 4;
            __IOM uint32_t TQIE   : 1; /*!< [5..5] Transmit Queue Interrupt Enable                                    */
            uint32_t              : 1;
            __IOM uint32_t TQIM   : 1; /*!< [7..7] Transmit Queue Interrupt Mode Setting                              */
            __IOM uint32_t QDS    : 5; /*!< [12..8] Queue Depth Setting                                               */
            uint32_t              : 5;
            __IOM uint32_t TQOTIE : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Enable               */
            uint32_t              : 13;
#endif
        } TQCR3_b[2];
    };
    __IM uint32_t RESERVED24[6];

    union
    {
        __IOM uint32_t TQSR3[2];       /*!< (@ 0x00001140) Transmit Queue 3 Status Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 13;
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            uint32_t              : 4;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 5;
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
#else
            __IM uint32_t  EMPTY  : 1; /*!< [0..0] Transmit Queue Empty Flag                                          */
            __IM uint32_t  FULL   : 1; /*!< [1..1] Transmit Queue Full Flag                                           */
            __IOM uint32_t TQIF   : 1; /*!< [2..2] Transmit Queue Interrupt Flag                                      */
            uint32_t              : 5;
            __IM uint32_t FLVL    : 6; /*!< [13..8] Transmit Queue Fill Level                                         */
            uint32_t              : 4;
            __IOM uint32_t TQOTIF : 1; /*!< [18..18] Transmit Queue One Frame Transmit Interrupt Flag                 */
            uint32_t              : 13;
#endif
        } TQSR3_b[2];
    };
    __IM uint32_t RESERVED25[6];

    union
    {
        __IOM uint32_t TQPCR3[2];      /*!< (@ 0x00001160) Transmit Queue 3 Pointer Control Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __OM uint32_t TQPCR3 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
#else
            __OM uint32_t TQPCR3 : 8;  /*!< [7..0] TX Queue Pointer Control                                           */
            uint32_t             : 24;
#endif
        } TQPCR3_b[2];
    };
    __IM uint32_t RESERVED26[6];

    union
    {
        __IM uint32_t TQESR;           /*!< (@ 0x00001180) Transmit Queue Empty Status Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 24;
            __IM uint32_t TQEMP13 : 1; /*!< [7..7] Channel 1 Transmit Queue 3 Empty Flag                              */
            __IM uint32_t TQEMP12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 Empty Flag                              */
            __IM uint32_t TQEMP11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 Empty Flag                              */
            __IM uint32_t TQEMP10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 Empty Flag                              */
            __IM uint32_t TQEMP03 : 1; /*!< [3..3] Channel 0 Transmit Queue 3 Empty Flag                              */
            __IM uint32_t TQEMP02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 Empty Flag                              */
            __IM uint32_t TQEMP01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 Empty Flag                              */
            __IM uint32_t TQEMP00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 Empty Flag                              */
#else
            __IM uint32_t TQEMP00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 Empty Flag                              */
            __IM uint32_t TQEMP01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 Empty Flag                              */
            __IM uint32_t TQEMP02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 Empty Flag                              */
            __IM uint32_t TQEMP03 : 1; /*!< [3..3] Channel 0 Transmit Queue 3 Empty Flag                              */
            __IM uint32_t TQEMP10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 Empty Flag                              */
            __IM uint32_t TQEMP11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 Empty Flag                              */
            __IM uint32_t TQEMP12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 Empty Flag                              */
            __IM uint32_t TQEMP13 : 1; /*!< [7..7] Channel 1 Transmit Queue 3 Empty Flag                              */
            uint32_t              : 24;
#endif
        } TQESR_b;
    };

    union
    {
        __IM uint32_t TQFISR;          /*!< (@ 0x00001184) Transmit Queue Full Interrupt Status Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 25;
            __IM uint32_t TQFIF12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 Full Interrupt Flag                     */
            __IM uint32_t TQFIF11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 Full Interrupt Flag                     */
            __IM uint32_t TQFIF10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 Full Interrupt Flag                     */
            uint32_t              : 1;
            __IM uint32_t TQFIF02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 Full Interrupt Flag                     */
            __IM uint32_t TQFIF01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 Full Interrupt Flag                     */
            __IM uint32_t TQFIF00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 Full Interrupt Flag                     */
#else
            __IM uint32_t TQFIF00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 Full Interrupt Flag                     */
            __IM uint32_t TQFIF01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 Full Interrupt Flag                     */
            __IM uint32_t TQFIF02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 Full Interrupt Flag                     */
            uint32_t              : 1;
            __IM uint32_t TQFIF10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 Full Interrupt Flag                     */
            __IM uint32_t TQFIF11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 Full Interrupt Flag                     */
            __IM uint32_t TQFIF12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 Full Interrupt Flag                     */
            uint32_t              : 25;
#endif
        } TQFISR_b;
    };

    union
    {
        __IM uint32_t TQMLSR;          /*!< (@ 0x00001188) Transmit Queue Message Lost Status Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 25;
            __IM uint32_t TQML12 : 1;  /*!< [6..6] Channel 1 Transmit Queue 2 Message Lost Interrupt Flag             */
            __IM uint32_t TQML11 : 1;  /*!< [5..5] Channel 1 Transmit Queue 1 Message Lost Interrupt Flag             */
            __IM uint32_t TQML10 : 1;  /*!< [4..4] Channel 1 Transmit Queue 0 Message Lost Interrupt Flag             */
            uint32_t             : 1;
            __IM uint32_t TQML02 : 1;  /*!< [2..2] Channel 0 Transmit Queue 2 Message Lost Interrupt Flag             */
            __IM uint32_t TQML01 : 1;  /*!< [1..1] Channel 0 Transmit Queue 1 Message Lost Interrupt Flag             */
            __IM uint32_t TQML00 : 1;  /*!< [0..0] Channel 0 Transmit Queue 0 Message Lost Interrupt Flag             */
#else
            __IM uint32_t TQML00 : 1;  /*!< [0..0] Channel 0 Transmit Queue 0 Message Lost Interrupt Flag             */
            __IM uint32_t TQML01 : 1;  /*!< [1..1] Channel 0 Transmit Queue 1 Message Lost Interrupt Flag             */
            __IM uint32_t TQML02 : 1;  /*!< [2..2] Channel 0 Transmit Queue 2 Message Lost Interrupt Flag             */
            uint32_t             : 1;
            __IM uint32_t TQML10 : 1;  /*!< [4..4] Channel 1 Transmit Queue 0 Message Lost Interrupt Flag             */
            __IM uint32_t TQML11 : 1;  /*!< [5..5] Channel 1 Transmit Queue 1 Message Lost Interrupt Flag             */
            __IM uint32_t TQML12 : 1;  /*!< [6..6] Channel 1 Transmit Queue 2 Message Lost Interrupt Flag             */
            uint32_t             : 25;
#endif
        } TQMLSR_b;
    };
    __IM uint32_t RESERVED27;

    union
    {
        __IM uint32_t TQISR;           /*!< (@ 0x00001190) Transmit Queue Interrupt Status Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t TQIF13 : 1;  /*!< [7..7] Channel 1 Transmit Queue 3 Interrupt Flag                          */
            __IM uint32_t TQIF12 : 1;  /*!< [6..6] Channel 1 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF11 : 1;  /*!< [5..5] Channel 1 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF10 : 1;  /*!< [4..4] Channel 1 Transmit Queue 0 Interrupt Flag                          */
            __IM uint32_t TQIF03 : 1;  /*!< [3..3] Channel 0 Transmit Queue 3 Interrupt Flag                          */
            __IM uint32_t TQIF02 : 1;  /*!< [2..2] Channel 0 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF01 : 1;  /*!< [1..1] Channel 0 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF00 : 1;  /*!< [0..0] Channel 0 Transmit Queue 0 Interrupt Flag                          */
#else
            __IM uint32_t TQIF00 : 1;  /*!< [0..0] Channel 0 Transmit Queue 0 Interrupt Flag                          */
            __IM uint32_t TQIF01 : 1;  /*!< [1..1] Channel 0 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF02 : 1;  /*!< [2..2] Channel 0 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF03 : 1;  /*!< [3..3] Channel 0 Transmit Queue 3 Interrupt Flag                          */
            __IM uint32_t TQIF10 : 1;  /*!< [4..4] Channel 1 Transmit Queue 0 Interrupt Flag                          */
            __IM uint32_t TQIF11 : 1;  /*!< [5..5] Channel 1 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF12 : 1;  /*!< [6..6] Channel 1 Transmit Queue 2 Interrupt Flag                          */
            __IM uint32_t TQIF13 : 1;  /*!< [7..7] Channel 1 Transmit Queue 3 Interrupt Flag                          */
            uint32_t             : 24;
#endif
        } TQISR_b;
    };

    union
    {
        __IM uint32_t TQOTISR;         /*!< (@ 0x00001194) Transmit Queue One Frame Transmit Interrupt Status
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 24;
            __IM uint32_t TQOTIF13 : 1; /*!< [7..7] Channel 1 Transmit Queue 3 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF03 : 1; /*!< [3..3] Channel 0 Transmit Queue 3 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
#else
            __IM uint32_t TQOTIF00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF03 : 1; /*!< [3..3] Channel 0 Transmit Queue 3 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQOTIF13 : 1; /*!< [7..7] Channel 1 Transmit Queue 3 One Frame Transmit Interrupt
                                         *   Flag                                                                      */
            uint32_t : 24;
#endif
        } TQOTISR_b;
    };

    union
    {
        __IM uint32_t TQORISR;         /*!< (@ 0x00001198) Transmit Queue One Frame Receive Interrupt Status
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 25;
            __IM uint32_t TQORIF12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            uint32_t               : 1;
            __IM uint32_t TQORIF02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 One Frame Receive Interrupt
                                         *   Flag                                                                      */
#else
            __IM uint32_t TQORIF00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            uint32_t               : 1;
            __IM uint32_t TQORIF10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            __IM uint32_t TQORIF12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 One Frame Receive Interrupt
                                         *   Flag                                                                      */
            uint32_t : 25;
#endif
        } TQORISR_b;
    };

    union
    {
        __IM uint32_t TQFSR;           /*!< (@ 0x0000119C) Transmit Queue Full Status Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 24;
            __IM uint32_t TQFUL13 : 1; /*!< [7..7] Channel 1 Transmit Queue 3 Full Flag                               */
            __IM uint32_t TQFUL12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 Full Flag                               */
            __IM uint32_t TQFUL11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 Full Flag                               */
            __IM uint32_t TQFUL10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 Full Flag                               */
            __IM uint32_t TQFUL03 : 1; /*!< [3..3] Channel 0 Transmit Queue 3 Full Flag                               */
            __IM uint32_t TQFUL02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 Full Flag                               */
            __IM uint32_t TQFUL01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 Full Flag                               */
            __IM uint32_t TQFUL00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 Full Flag                               */
#else
            __IM uint32_t TQFUL00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 Full Flag                               */
            __IM uint32_t TQFUL01 : 1; /*!< [1..1] Channel 0 Transmit Queue 1 Full Flag                               */
            __IM uint32_t TQFUL02 : 1; /*!< [2..2] Channel 0 Transmit Queue 2 Full Flag                               */
            __IM uint32_t TQFUL03 : 1; /*!< [3..3] Channel 0 Transmit Queue 3 Full Flag                               */
            __IM uint32_t TQFUL10 : 1; /*!< [4..4] Channel 1 Transmit Queue 0 Full Flag                               */
            __IM uint32_t TQFUL11 : 1; /*!< [5..5] Channel 1 Transmit Queue 1 Full Flag                               */
            __IM uint32_t TQFUL12 : 1; /*!< [6..6] Channel 1 Transmit Queue 2 Full Flag                               */
            __IM uint32_t TQFUL13 : 1; /*!< [7..7] Channel 1 Transmit Queue 3 Full Flag                               */
            uint32_t              : 24;
#endif
        } TQFSR_b;
    };
    __IM uint32_t RESERVED28[24];

    union
    {
        __IOM uint32_t THCR[2];        /*!< (@ 0x00001200) Transmission History Configuration Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 20;
            __IOM uint32_t THRGC : 1;  /*!< [11..11] Transmission History of Gateway FIFO Recording Condition
                                        *   Setting                                                                   */
            __IOM uint32_t THRC : 1;   /*!< [10..10] Transmission History Recording Condition Setting                 */
            __IOM uint32_t THIM : 1;   /*!< [9..9] Transmission History Interrupt Mode Setting                        */
            __IOM uint32_t THIE : 1;   /*!< [8..8] Transmission History Interrupt Enable                              */
            uint32_t            : 7;
            __IOM uint32_t THE  : 1;   /*!< [0..0] Transmission History Enable                                        */
#else
            __IOM uint32_t THE   : 1;  /*!< [0..0] Transmission History Enable                                        */
            uint32_t             : 7;
            __IOM uint32_t THIE  : 1;  /*!< [8..8] Transmission History Interrupt Enable                              */
            __IOM uint32_t THIM  : 1;  /*!< [9..9] Transmission History Interrupt Mode Setting                        */
            __IOM uint32_t THRC  : 1;  /*!< [10..10] Transmission History Recording Condition Setting                 */
            __IOM uint32_t THRGC : 1;  /*!< [11..11] Transmission History of Gateway FIFO Recording Condition
                                        *   Setting                                                                   */
            uint32_t : 20;
#endif
        } THCR_b[2];
    };
    __IM uint32_t RESERVED29[6];

    union
    {
        __IOM uint32_t THSR[2];        /*!< (@ 0x00001220) Transmission History Status Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 18;
            __IM uint32_t FLVL   : 6;  /*!< [13..8] Transmission History Fill Level                                   */
            uint32_t             : 4;
            __IOM uint32_t THIF  : 1;  /*!< [3..3] Transmission History Interrupt Flag                                */
            __IOM uint32_t LOST  : 1;  /*!< [2..2] Transmission History Lost Flag                                     */
            __IM uint32_t  FULL  : 1;  /*!< [1..1] Transmission History Full Flag                                     */
            __IM uint32_t  EMPTY : 1;  /*!< [0..0] Transmission History Empty Flag                                    */
#else
            __IM uint32_t  EMPTY : 1;  /*!< [0..0] Transmission History Empty Flag                                    */
            __IM uint32_t  FULL  : 1;  /*!< [1..1] Transmission History Full Flag                                     */
            __IOM uint32_t LOST  : 1;  /*!< [2..2] Transmission History Lost Flag                                     */
            __IOM uint32_t THIF  : 1;  /*!< [3..3] Transmission History Interrupt Flag                                */
            uint32_t             : 4;
            __IM uint32_t FLVL   : 6;  /*!< [13..8] Transmission History Fill Level                                   */
            uint32_t             : 18;
#endif
        } THSR_b[2];
    };
    __IM uint32_t RESERVED30[6];

    union
    {
        __IOM uint32_t THPCR[2];       /*!< (@ 0x00001240) Transmission History Pointer Control Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 24;
            __OM uint32_t THPCR : 8;   /*!< [7..0] TX History List Pointer Control                                    */
#else
            __OM uint32_t THPCR : 8;   /*!< [7..0] TX History List Pointer Control                                    */
            uint32_t            : 24;
#endif
        } THPCR_b[2];
    };
    __IM uint32_t RESERVED31[46];

    union
    {
        __IM uint32_t TISR;            /*!< (@ 0x00001300) Transmit Interrupt Status Register                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 17;
            __IM uint32_t CFOTIF1 : 1; /*!< [14..14] Channel 1 Common FIFO One Frame Transmission Interrupt
                                        *   Monitor Flag                                                              */
            __IM uint32_t TQOTIF1 : 1; /*!< [13..13] Channel 1 Transmit Queue One Frame Transmission InterruptMonitor
                                        *   Flag                                                                      */
            __IM uint32_t THIF1  : 1;  /*!< [12..12] Channel 1 Transmission History Interrupt Monitor Flag            */
            __IM uint32_t CFTIF1 : 1;  /*!< [11..11] Channel 1 Common FIFO Transmission Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t TQIF1   : 1; /*!< [10..10] Channel 1 Transmit Queue Interrupt Monitor Flag                  */
            __IM uint32_t TAIF1   : 1; /*!< [9..9] Channel 1 Transmission Abort Interrupt Monitor Flag                */
            __IM uint32_t TSIF1   : 1; /*!< [8..8] Channel 1 Transmission Successful Interrupt Monitor Flag           */
            uint32_t              : 1;
            __IM uint32_t CFOTIF0 : 1; /*!< [6..6] Channel 0 Common FIFO One Frame Transmission Interrupt
                                        *   Monitor Flag                                                              */
            __IM uint32_t TQOTIF0 : 1; /*!< [5..5] Channel 0 Transmit Queue One Frame Transmission InterruptMonitor
                                        *   Flag                                                                      */
            __IM uint32_t THIF0  : 1;  /*!< [4..4] Channel 0 Transmission History Interrupt Monitor Flag              */
            __IM uint32_t CFTIF0 : 1;  /*!< [3..3] Channel 0 Common FIFO Transmission Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t TQIF0 : 1;   /*!< [2..2] Channel 0 Transmit Queue Interrupt Monitor Flag                    */
            __IM uint32_t TAIF0 : 1;   /*!< [1..1] Channel 0 Transmission Abort Interrupt Monitor Flag                */
            __IM uint32_t TSIF0 : 1;   /*!< [0..0] Channel 0 Transmission Successful Interrupt Monitor Flag           */
#else
            __IM uint32_t TSIF0  : 1;  /*!< [0..0] Channel 0 Transmission Successful Interrupt Monitor Flag           */
            __IM uint32_t TAIF0  : 1;  /*!< [1..1] Channel 0 Transmission Abort Interrupt Monitor Flag                */
            __IM uint32_t TQIF0  : 1;  /*!< [2..2] Channel 0 Transmit Queue Interrupt Monitor Flag                    */
            __IM uint32_t CFTIF0 : 1;  /*!< [3..3] Channel 0 Common FIFO Transmission Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t THIF0   : 1; /*!< [4..4] Channel 0 Transmission History Interrupt Monitor Flag              */
            __IM uint32_t TQOTIF0 : 1; /*!< [5..5] Channel 0 Transmit Queue One Frame Transmission InterruptMonitor
                                        *   Flag                                                                      */
            __IM uint32_t CFOTIF0 : 1; /*!< [6..6] Channel 0 Common FIFO One Frame Transmission Interrupt
                                        *   Monitor Flag                                                              */
            uint32_t             : 1;
            __IM uint32_t TSIF1  : 1;  /*!< [8..8] Channel 1 Transmission Successful Interrupt Monitor Flag           */
            __IM uint32_t TAIF1  : 1;  /*!< [9..9] Channel 1 Transmission Abort Interrupt Monitor Flag                */
            __IM uint32_t TQIF1  : 1;  /*!< [10..10] Channel 1 Transmit Queue Interrupt Monitor Flag                  */
            __IM uint32_t CFTIF1 : 1;  /*!< [11..11] Channel 1 Common FIFO Transmission Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t THIF1   : 1; /*!< [12..12] Channel 1 Transmission History Interrupt Monitor Flag            */
            __IM uint32_t TQOTIF1 : 1; /*!< [13..13] Channel 1 Transmit Queue One Frame Transmission InterruptMonitor
                                        *   Flag                                                                      */
            __IM uint32_t CFOTIF1 : 1; /*!< [14..14] Channel 1 Common FIFO One Frame Transmission Interrupt
                                        *   Monitor Flag                                                              */
            uint32_t : 17;
#endif
        } TISR_b;
    };
    __IM uint32_t RESERVED32;

    union
    {
        __IOM uint32_t GTMCR;          /*!< (@ 0x00001308) Global Test Mode Configuration Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t RTPS    : 10; /*!< [25..16] RAM Test Page Select                                             */
            uint32_t               : 14;
            __IOM uint32_t ICBTMC1 : 1;  /*!< [1..1] Internal CAN Bus Communication Test Mode Channel 1                 */
            __IOM uint32_t ICBTMC0 : 1;  /*!< [0..0] Internal CAN Bus Communication Test Mode Channel 0                 */
#else
            __IOM uint32_t ICBTMC0 : 1;  /*!< [0..0] Internal CAN Bus Communication Test Mode Channel 0                 */
            __IOM uint32_t ICBTMC1 : 1;  /*!< [1..1] Internal CAN Bus Communication Test Mode Channel 1                 */
            uint32_t               : 14;
            __IOM uint32_t RTPS    : 10; /*!< [25..16] RAM Test Page Select                                             */
            uint32_t               : 6;
#endif
        } GTMCR_b;
    };

    union
    {
        __IOM uint32_t GTMER;          /*!< (@ 0x0000130C) Global Test Mode Enable Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 29;
            __IOM uint32_t RTME   : 1; /*!< [2..2] RAM Test Mode Enable                                               */
            uint32_t              : 1;
            __IOM uint32_t ICBTME : 1; /*!< [0..0] Internal CAN Bus Communication Test Mode Enable                    */
#else
            __IOM uint32_t ICBTME : 1; /*!< [0..0] Internal CAN Bus Communication Test Mode Enable                    */
            uint32_t              : 1;
            __IOM uint32_t RTME   : 1; /*!< [2..2] RAM Test Mode Enable                                               */
            uint32_t              : 29;
#endif
        } GTMER_b;
    };
    __IM uint32_t RESERVED33;

    union
    {
        __IOM uint32_t GFDCFG;         /*!< (@ 0x00001314) Global CAN FD Configuration Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 22;
            __IOM uint32_t TSCPS  : 2; /*!< [9..8] Timestamp Capturing Point Select                                   */
            uint32_t              : 7;
            __IOM uint32_t PXEDIS : 1; /*!< [0..0] Protocol Exception Event Detection Disable                         */
#else
            __IOM uint32_t PXEDIS : 1; /*!< [0..0] Protocol Exception Event Detection Disable                         */
            uint32_t              : 7;
            __IOM uint32_t TSCPS  : 2; /*!< [9..8] Timestamp Capturing Point Select                                   */
            uint32_t              : 22;
#endif
        } GFDCFG_b;
    };
    __IM uint32_t RESERVED34;

    union
    {
        __IOM uint32_t GTMLKR;         /*!< (@ 0x0000131C) Global Test Mode Lock Key Register                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 16;
            __OM uint32_t GTMLKR : 16; /*!< [15..0] Lock Key                                                          */
#else
            __OM uint32_t GTMLKR : 16; /*!< [15..0] Lock Key                                                          */
            uint32_t             : 16;
#endif
        } GTMLKR_b;
    };
    __IM uint32_t RESERVED35;

    union
    {
        __IOM uint32_t AFIGSR;         /*!< (@ 0x00001324) Acceptance Filter List Ignore Entry Setting Register       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 13;
            __IOM uint32_t IGCS : 3;   /*!< [18..16] Ignore Channel Select                                            */
            uint32_t            : 7;
            __IOM uint32_t IGES : 9;   /*!< [8..0] Ignore Entry Select                                                */
#else
            __IOM uint32_t IGES : 9;   /*!< [8..0] Ignore Entry Select                                                */
            uint32_t            : 7;
            __IOM uint32_t IGCS : 3;   /*!< [18..16] Ignore Channel Select                                            */
            uint32_t            : 13;
#endif
        } AFIGSR_b;
    };

    union
    {
        __IOM uint32_t AFIGER;         /*!< (@ 0x00001328) Acceptance Filter List Ignore Entry Enable Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __OM uint32_t KEY   : 8;   /*!< [15..8] Key Code                                                          */
            uint32_t            : 7;
            __IOM uint32_t IGEE : 1;   /*!< [0..0] Ignore Entry Enable                                                */
#else
            __IOM uint32_t IGEE : 1;   /*!< [0..0] Ignore Entry Enable                                                */
            uint32_t            : 7;
            __OM uint32_t KEY   : 8;   /*!< [15..8] Key Code                                                          */
            uint32_t            : 16;
#endif
        } AFIGER_b;
    };
    __IM uint32_t RESERVED36;

    union
    {
        __IOM uint32_t DTCR;           /*!< (@ 0x00001330) DMA Transfer Control Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 22;
            __IOM uint32_t CFDTE1 : 1; /*!< [9..9] Channel 1 Common FIFO DMA Transfer Enable                          */
            __IOM uint32_t CFDTE0 : 1; /*!< [8..8] Channel 0 Common FIFO DMA Transfer Enable                          */
            __IOM uint32_t RFDTE7 : 1; /*!< [7..7] Receive FIFO 7 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE6 : 1; /*!< [6..6] Receive FIFO 6 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE5 : 1; /*!< [5..5] Receive FIFO 5 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE4 : 1; /*!< [4..4] Receive FIFO 4 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE3 : 1; /*!< [3..3] Receive FIFO 3 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE2 : 1; /*!< [2..2] Receive FIFO 2 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE1 : 1; /*!< [1..1] Receive FIFO 1 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE0 : 1; /*!< [0..0] Receive FIFO 0 DMA Transfer Enable                                 */
#else
            __IOM uint32_t RFDTE0 : 1; /*!< [0..0] Receive FIFO 0 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE1 : 1; /*!< [1..1] Receive FIFO 1 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE2 : 1; /*!< [2..2] Receive FIFO 2 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE3 : 1; /*!< [3..3] Receive FIFO 3 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE4 : 1; /*!< [4..4] Receive FIFO 4 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE5 : 1; /*!< [5..5] Receive FIFO 5 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE6 : 1; /*!< [6..6] Receive FIFO 6 DMA Transfer Enable                                 */
            __IOM uint32_t RFDTE7 : 1; /*!< [7..7] Receive FIFO 7 DMA Transfer Enable                                 */
            __IOM uint32_t CFDTE0 : 1; /*!< [8..8] Channel 0 Common FIFO DMA Transfer Enable                          */
            __IOM uint32_t CFDTE1 : 1; /*!< [9..9] Channel 1 Common FIFO DMA Transfer Enable                          */
            uint32_t              : 22;
#endif
        } DTCR_b;
    };

    union
    {
        __IM uint32_t DTSR;            /*!< (@ 0x00001334) DMA Transfer Status Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 22;
            __IM uint32_t CFDTS1 : 1;  /*!< [9..9] Channel 1 Common FIFO DMA Transfer Status Flag                     */
            __IM uint32_t CFDTS0 : 1;  /*!< [8..8] Channel 0 Common FIFO DMA Transfer Status Flag                     */
            __IM uint32_t RFDTS7 : 1;  /*!< [7..7] Receive FIFO 7 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS6 : 1;  /*!< [6..6] Receive FIFO 6 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS5 : 1;  /*!< [5..5] Receive FIFO 5 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS4 : 1;  /*!< [4..4] Receive FIFO 4 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS3 : 1;  /*!< [3..3] Receive FIFO 3 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS2 : 1;  /*!< [2..2] Receive FIFO 2 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS1 : 1;  /*!< [1..1] Receive FIFO 1 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS0 : 1;  /*!< [0..0] Receive FIFO 0 DMA Transfer Status Flag                            */
#else
            __IM uint32_t RFDTS0 : 1;  /*!< [0..0] Receive FIFO 0 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS1 : 1;  /*!< [1..1] Receive FIFO 1 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS2 : 1;  /*!< [2..2] Receive FIFO 2 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS3 : 1;  /*!< [3..3] Receive FIFO 3 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS4 : 1;  /*!< [4..4] Receive FIFO 4 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS5 : 1;  /*!< [5..5] Receive FIFO 5 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS6 : 1;  /*!< [6..6] Receive FIFO 6 DMA Transfer Status Flag                            */
            __IM uint32_t RFDTS7 : 1;  /*!< [7..7] Receive FIFO 7 DMA Transfer Status Flag                            */
            __IM uint32_t CFDTS0 : 1;  /*!< [8..8] Channel 0 Common FIFO DMA Transfer Status Flag                     */
            __IM uint32_t CFDTS1 : 1;  /*!< [9..9] Channel 1 Common FIFO DMA Transfer Status Flag                     */
            uint32_t             : 22;
#endif
        } DTSR_b;
    };
    __IM uint32_t RESERVED37[2];

    union
    {
        __IOM uint32_t TDTCR;          /*!< (@ 0x00001340) Transmit DMA Transfer Control Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t CFDTE1  : 1; /*!< [17..17] Channel 1 Common FIFO DMA Transfer Enable                        */
            __IOM uint32_t CFDTE0  : 1; /*!< [16..16] Channel 0 Common FIFO DMA Transfer Enable                        */
            uint32_t               : 6;
            __IOM uint32_t TQDTE13 : 1; /*!< [9..9] Channel 1 Transmit Queue 3 DMA Transfer Enable                     */
            __IOM uint32_t TQDTE03 : 1; /*!< [8..8] Channel 0 Transmit Queue 3 DMA Transfer Enable                     */
            uint32_t               : 6;
            __IOM uint32_t TQDTE10 : 1; /*!< [1..1] Channel 1 Transmit Queue 0 DMA Transfer Enable                     */
            __IOM uint32_t TQDTE00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 DMA Transfer Enable                     */
#else
            __IOM uint32_t TQDTE00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 DMA Transfer Enable                     */
            __IOM uint32_t TQDTE10 : 1; /*!< [1..1] Channel 1 Transmit Queue 0 DMA Transfer Enable                     */
            uint32_t               : 6;
            __IOM uint32_t TQDTE03 : 1; /*!< [8..8] Channel 0 Transmit Queue 3 DMA Transfer Enable                     */
            __IOM uint32_t TQDTE13 : 1; /*!< [9..9] Channel 1 Transmit Queue 3 DMA Transfer Enable                     */
            uint32_t               : 6;
            __IOM uint32_t CFDTE0  : 1; /*!< [16..16] Channel 0 Common FIFO DMA Transfer Enable                        */
            __IOM uint32_t CFDTE1  : 1; /*!< [17..17] Channel 1 Common FIFO DMA Transfer Enable                        */
            uint32_t               : 14;
#endif
        } TDTCR_b;
    };

    union
    {
        __IM uint32_t TDTSR;           /*!< (@ 0x00001344) Transmit DMA Transfer Status Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 14;
            __IM uint32_t CFDTS1  : 1; /*!< [17..17] Channel 1 Common FIFO DMA Transfer Status Flag                   */
            __IM uint32_t CFDTS0  : 1; /*!< [16..16] Channel 0 Common FIFO DMA Transfer Status Flag                   */
            uint32_t              : 6;
            __IM uint32_t TQDTS13 : 1; /*!< [9..9] Channel 1 Transmit Queue 3 DMA Transfer Status Flag                */
            __IM uint32_t TQDTS03 : 1; /*!< [8..8] Channel 0 Transmit Queue 3 DMA Transfer Status Flag                */
            uint32_t              : 6;
            __IM uint32_t TQDTS10 : 1; /*!< [1..1] Channel 1 Transmit Queue 0 DMA Transfer Status Flag                */
            __IM uint32_t TQDTS00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 DMA Transfer Status Flag                */
#else
            __IM uint32_t TQDTS00 : 1; /*!< [0..0] Channel 0 Transmit Queue 0 DMA Transfer Status Flag                */
            __IM uint32_t TQDTS10 : 1; /*!< [1..1] Channel 1 Transmit Queue 0 DMA Transfer Status Flag                */
            uint32_t              : 6;
            __IM uint32_t TQDTS03 : 1; /*!< [8..8] Channel 0 Transmit Queue 3 DMA Transfer Status Flag                */
            __IM uint32_t TQDTS13 : 1; /*!< [9..9] Channel 1 Transmit Queue 3 DMA Transfer Status Flag                */
            uint32_t              : 6;
            __IM uint32_t CFDTS0  : 1; /*!< [16..16] Channel 0 Common FIFO DMA Transfer Status Flag                   */
            __IM uint32_t CFDTS1  : 1; /*!< [17..17] Channel 1 Common FIFO DMA Transfer Status Flag                   */
            uint32_t              : 14;
#endif
        } TDTSR_b;
    };
    __IM uint32_t RESERVED38[2];

    union
    {
        __IM uint32_t RISR[2];         /*!< (@ 0x00001350) Receive Interrupt Status Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 1;
            __IM uint32_t CFORIF2 : 1; /*!< [30..30] Common FIFO 2 One Frame Receive Interrupt Monitor Flag           */
            __IM uint32_t CFORIF1 : 1; /*!< [29..29] Common FIFO 1 One Frame Receive Interrupt Monitor Flag           */
            __IM uint32_t CFORIF0 : 1; /*!< [28..28] Common FIFO 0 One Frame Receive Interrupt Monitor Flag           */
            uint32_t              : 1;
            __IM uint32_t CFFIF2  : 1; /*!< [26..26] Common FIFO 2 Full Interrupt Monitor Flag                        */
            __IM uint32_t CFFIF1  : 1; /*!< [25..25] Common FIFO 1 Full Interrupt Monitor Flag                        */
            __IM uint32_t CFFIF0  : 1; /*!< [24..24] Common FIFO 0 Full Interrupt Monitor Flag                        */
            uint32_t              : 5;
            __IM uint32_t CFRIF2  : 1; /*!< [18..18] Common FIFO 2 Receive Interrupt Monitor Flag                     */
            __IM uint32_t CFRIF1  : 1; /*!< [17..17] Common FIFO 1 Receive Interrupt Monitor Flag                     */
            __IM uint32_t CFRIF0  : 1; /*!< [16..16] Common FIFO 0 Receive Interrupt Monitor Flag                     */
            uint32_t              : 5;
            __IM uint32_t TQORIF2 : 1; /*!< [10..10] Transmit Queue 2 One Frame Receive Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t TQORIF1 : 1; /*!< [9..9] Transmit Queue 1 One Frame Receive Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t TQORIF0 : 1; /*!< [8..8] Transmit Queue 0 One Frame Receive Interrupt Monitor
                                        *   Flag                                                                      */
            uint32_t             : 5;
            __IM uint32_t TQFIF2 : 1;  /*!< [2..2] Transmit Queue 2 Full Interrupt Monitor Flag                       */
            __IM uint32_t TQFIF1 : 1;  /*!< [1..1] Transmit Queue 1 Full Interrupt Monitor Flag                       */
            __IM uint32_t TQFIF0 : 1;  /*!< [0..0] Transmit Queue 0 Full Interrupt Monitor Flag                       */
#else
            __IM uint32_t TQFIF0  : 1; /*!< [0..0] Transmit Queue 0 Full Interrupt Monitor Flag                       */
            __IM uint32_t TQFIF1  : 1; /*!< [1..1] Transmit Queue 1 Full Interrupt Monitor Flag                       */
            __IM uint32_t TQFIF2  : 1; /*!< [2..2] Transmit Queue 2 Full Interrupt Monitor Flag                       */
            uint32_t              : 5;
            __IM uint32_t TQORIF0 : 1; /*!< [8..8] Transmit Queue 0 One Frame Receive Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t TQORIF1 : 1; /*!< [9..9] Transmit Queue 1 One Frame Receive Interrupt Monitor
                                        *   Flag                                                                      */
            __IM uint32_t TQORIF2 : 1; /*!< [10..10] Transmit Queue 2 One Frame Receive Interrupt Monitor
                                        *   Flag                                                                      */
            uint32_t              : 5;
            __IM uint32_t CFRIF0  : 1; /*!< [16..16] Common FIFO 0 Receive Interrupt Monitor Flag                     */
            __IM uint32_t CFRIF1  : 1; /*!< [17..17] Common FIFO 1 Receive Interrupt Monitor Flag                     */
            __IM uint32_t CFRIF2  : 1; /*!< [18..18] Common FIFO 2 Receive Interrupt Monitor Flag                     */
            uint32_t              : 5;
            __IM uint32_t CFFIF0  : 1; /*!< [24..24] Common FIFO 0 Full Interrupt Monitor Flag                        */
            __IM uint32_t CFFIF1  : 1; /*!< [25..25] Common FIFO 1 Full Interrupt Monitor Flag                        */
            __IM uint32_t CFFIF2  : 1; /*!< [26..26] Common FIFO 2 Full Interrupt Monitor Flag                        */
            uint32_t              : 1;
            __IM uint32_t CFORIF0 : 1; /*!< [28..28] Common FIFO 0 One Frame Receive Interrupt Monitor Flag           */
            __IM uint32_t CFORIF1 : 1; /*!< [29..29] Common FIFO 1 One Frame Receive Interrupt Monitor Flag           */
            __IM uint32_t CFORIF2 : 1; /*!< [30..30] Common FIFO 2 One Frame Receive Interrupt Monitor Flag           */
            uint32_t              : 1;
#endif
        } RISR_b[2];
    };
    __IM uint32_t RESERVED39[10];

    union
    {
        __IOM uint32_t GRCR;           /*!< (@ 0x00001380) Global Reset Control Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IOM uint32_t KEY  : 8;   /*!< [15..8] Key Code                                                          */
            uint32_t            : 7;
            __IOM uint32_t SRST : 1;   /*!< [0..0] Software Reset                                                     */
#else
            __IOM uint32_t SRST : 1;   /*!< [0..0] Software Reset                                                     */
            uint32_t            : 7;
            __IOM uint32_t KEY  : 8;   /*!< [15..8] Key Code                                                          */
            uint32_t            : 16;
#endif
        } GRCR_b;
    };
    __IM uint32_t             RESERVED40[31];
    __IOM R_CANFDG_CFDC2_Type CFDC2[2]; /*!< (@ 0x00001400) Channel Configuration Registers                            */
    __IM uint32_t             RESERVED41[240];
    __IOM R_CANFDG_AFL_Type   AFL[16];  /*!< (@ 0x00001800) Global Acceptance Filter List ID Registers                 */
    __IM uint32_t             RESERVED42[448];
    __IOM R_CANFDG_RMB_Type   RMB[32];  /*!< (@ 0x00002000) RX Message Buffer ID Register Channel                      */
    __IM uint32_t             RESERVED43[3072];
    __IOM R_CANFDG_RFB_Type   RFB[8];   /*!< (@ 0x00006000) RX FIFO Access ID Registers                                */
    __IOM R_CANFDG_CFB_Type   CFB[6];   /*!< (@ 0x00006400) Common FIFO Access ID Register                             */
    __IM uint32_t             RESERVED44[1600];
    __IOM R_CANFDG_TH_Type    TH[2];    /*!< (@ 0x00008000) Channel TX History List Access Registers                   */
    __IM uint32_t             RESERVED45[252];

    union
    {
        __IOM uint32_t RTPAR[64];      /*!< (@ 0x00008400) RAM Test Page Access Register [0..63]                      */

        struct
        {
            __IOM uint32_t RTPAR : 32; /*!< [31..0] RAM Data Test Access                                              */
        } RTPAR_b[64];
    };
    __IM uint32_t           RESERVED46[7872];
    __IOM R_CANFDG_TMB_Type TMB[128];  /*!< (@ 0x00010000) TX Message Buffer ID Register                              */
} R_CANFDG_Type;                       /*!< Size = 81920 (0x14000)                                                    */

/* =========================================================================================================================== */
/* ================                                       R_CANFDG_ECC                                        ================ */
/* =========================================================================================================================== */

/**
 * @brief CAN FD Module with Gateway Functionality (R_CANFDG_ECC)
 */

typedef struct                         /*!< (@ 0x8746E000) R_CANFDG_ECC Structure                                     */
{
    union
    {
        __IOM uint32_t AFLRAM0_ECCSR;  /*!< (@ 0x00000000) ECC Control/Status Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 14;
            __IM uint32_t  EC2EAS : 1; /*!< [17..17] 2-Bit ECC Error Detected Address Stored Flag                     */
            __IM uint32_t  EC1EAS : 1; /*!< [16..16] 1-Bit ECC Error Detected Address Stored Flag                     */
            __IOM uint32_t ECEDWC : 2; /*!< [15..14] ECEDE Bit Write Control                                          */
            uint32_t              : 2;
            __IM uint32_t  ECOVF  : 1; /*!< [11..11] ECC Overflow Detection Flag                                      */
            __IOM uint32_t EC2EC  : 1; /*!< [10..10] EC2EF Flag Clear                                                 */
            __IOM uint32_t EC1EC  : 1; /*!< [9..9] EC1EF Flag Clear                                                   */
            uint32_t              : 2;
            __IOM uint32_t ECEDE  : 1; /*!< [6..6] ECC Error Detection Enable                                         */
            __IOM uint32_t EC1ECD : 1; /*!< [5..5] 1-Bit ECC Error Correction Disable                                 */
            __IOM uint32_t EC2EIE : 1; /*!< [4..4] 2-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC1EIE : 1; /*!< [3..3] 1-Bit ECC Error Detection Interrupt Enable                         */
            __IM uint32_t  EC2EF  : 1; /*!< [2..2] 2-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  EC1EF  : 1; /*!< [1..1] 1-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  ECEF   : 1; /*!< [0..0] ECC Error Flag                                                     */
#else
            __IM uint32_t  ECEF   : 1; /*!< [0..0] ECC Error Flag                                                     */
            __IM uint32_t  EC1EF  : 1; /*!< [1..1] 1-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  EC2EF  : 1; /*!< [2..2] 2-Bit ECC Error Detection Flag                                     */
            __IOM uint32_t EC1EIE : 1; /*!< [3..3] 1-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC2EIE : 1; /*!< [4..4] 2-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC1ECD : 1; /*!< [5..5] 1-Bit ECC Error Correction Disable                                 */
            __IOM uint32_t ECEDE  : 1; /*!< [6..6] ECC Error Detection Enable                                         */
            uint32_t              : 2;
            __IOM uint32_t EC1EC  : 1; /*!< [9..9] EC1EF Flag Clear                                                   */
            __IOM uint32_t EC2EC  : 1; /*!< [10..10] EC2EF Flag Clear                                                 */
            __IM uint32_t  ECOVF  : 1; /*!< [11..11] ECC Overflow Detection Flag                                      */
            uint32_t              : 2;
            __IOM uint32_t ECEDWC : 2; /*!< [15..14] ECEDE Bit Write Control                                          */
            __IM uint32_t  EC1EAS : 1; /*!< [16..16] 1-Bit ECC Error Detected Address Stored Flag                     */
            __IM uint32_t  EC2EAS : 1; /*!< [17..17] 2-Bit ECC Error Detected Address Stored Flag                     */
            uint32_t              : 14;
#endif
        } AFLRAM0_ECCSR_b;
    };

    union
    {
        __IOM uint16_t AFLRAM0_ECTMR;  /*!< (@ 0x00000004) ECC Test Mode Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint16_t ECTMWC : 2; /*!< [15..14] ECTME Bit Write Control                                          */
            uint16_t              : 6;
            __IOM uint16_t ECTME  : 1; /*!< [7..7] ECC Test Mode Enable                                               */
            uint16_t              : 5;
            __IOM uint16_t ECDIS  : 1; /*!< [1..1] ECC Decoder Input Select                                           */
            uint16_t              : 1;
#else
            uint16_t              : 1;
            __IOM uint16_t ECDIS  : 1; /*!< [1..1] ECC Decoder Input Select                                           */
            uint16_t              : 5;
            __IOM uint16_t ECTME  : 1; /*!< [7..7] ECC Test Mode Enable                                               */
            uint16_t              : 6;
            __IOM uint16_t ECTMWC : 2; /*!< [15..14] ECTME Bit Write Control                                          */
#endif
        } AFLRAM0_ECTMR_b;
    };
    __IM uint16_t  RESERVED;
    __IM uint32_t  RESERVED1;
    __IOM uint32_t AFLRAM0_ECTDR;      /*!< (@ 0x0000000C) ECC Decoder Test Data Register                             */
    __IM uint32_t  AFLRAM0_ECEAR;      /*!< (@ 0x00000010) ECC Error Address Register                                 */
    __IM uint32_t  RESERVED2[59];

    union
    {
        __IOM uint32_t AFLRAM1_ECCSR;  /*!< (@ 0x00000100) ECC Control/Status Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 14;
            __IM uint32_t  EC2EAS : 1; /*!< [17..17] 2-Bit ECC Error Detected Address Stored Flag                     */
            __IM uint32_t  EC1EAS : 1; /*!< [16..16] 1-Bit ECC Error Detected Address Stored Flag                     */
            __IOM uint32_t ECEDWC : 2; /*!< [15..14] ECEDE Bit Write Control                                          */
            uint32_t              : 2;
            __IM uint32_t  ECOVF  : 1; /*!< [11..11] ECC Overflow Detection Flag                                      */
            __IOM uint32_t EC2EC  : 1; /*!< [10..10] EC2EF Flag Clear                                                 */
            __IOM uint32_t EC1EC  : 1; /*!< [9..9] EC1EF Flag Clear                                                   */
            uint32_t              : 2;
            __IOM uint32_t ECEDE  : 1; /*!< [6..6] ECC Error Detection Enable                                         */
            __IOM uint32_t EC1ECD : 1; /*!< [5..5] 1-Bit ECC Error Correction Disable                                 */
            __IOM uint32_t EC2EIE : 1; /*!< [4..4] 2-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC1EIE : 1; /*!< [3..3] 1-Bit ECC Error Detection Interrupt Enable                         */
            __IM uint32_t  EC2EF  : 1; /*!< [2..2] 2-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  EC1EF  : 1; /*!< [1..1] 1-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  ECEF   : 1; /*!< [0..0] ECC Error Flag                                                     */
#else
            __IM uint32_t  ECEF   : 1; /*!< [0..0] ECC Error Flag                                                     */
            __IM uint32_t  EC1EF  : 1; /*!< [1..1] 1-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  EC2EF  : 1; /*!< [2..2] 2-Bit ECC Error Detection Flag                                     */
            __IOM uint32_t EC1EIE : 1; /*!< [3..3] 1-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC2EIE : 1; /*!< [4..4] 2-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC1ECD : 1; /*!< [5..5] 1-Bit ECC Error Correction Disable                                 */
            __IOM uint32_t ECEDE  : 1; /*!< [6..6] ECC Error Detection Enable                                         */
            uint32_t              : 2;
            __IOM uint32_t EC1EC  : 1; /*!< [9..9] EC1EF Flag Clear                                                   */
            __IOM uint32_t EC2EC  : 1; /*!< [10..10] EC2EF Flag Clear                                                 */
            __IM uint32_t  ECOVF  : 1; /*!< [11..11] ECC Overflow Detection Flag                                      */
            uint32_t              : 2;
            __IOM uint32_t ECEDWC : 2; /*!< [15..14] ECEDE Bit Write Control                                          */
            __IM uint32_t  EC1EAS : 1; /*!< [16..16] 1-Bit ECC Error Detected Address Stored Flag                     */
            __IM uint32_t  EC2EAS : 1; /*!< [17..17] 2-Bit ECC Error Detected Address Stored Flag                     */
            uint32_t              : 14;
#endif
        } AFLRAM1_ECCSR_b;
    };

    union
    {
        __IOM uint16_t AFLRAM1_ECTMR;  /*!< (@ 0x00000104) ECC Test Mode Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint16_t ECTMWC : 2; /*!< [15..14] ECTME Bit Write Control                                          */
            uint16_t              : 6;
            __IOM uint16_t ECTME  : 1; /*!< [7..7] ECC Test Mode Enable                                               */
            uint16_t              : 5;
            __IOM uint16_t ECDIS  : 1; /*!< [1..1] ECC Decoder Input Select                                           */
            uint16_t              : 1;
#else
            uint16_t              : 1;
            __IOM uint16_t ECDIS  : 1; /*!< [1..1] ECC Decoder Input Select                                           */
            uint16_t              : 5;
            __IOM uint16_t ECTME  : 1; /*!< [7..7] ECC Test Mode Enable                                               */
            uint16_t              : 6;
            __IOM uint16_t ECTMWC : 2; /*!< [15..14] ECTME Bit Write Control                                          */
#endif
        } AFLRAM1_ECTMR_b;
    };
    __IM uint16_t  RESERVED3;
    __IM uint32_t  RESERVED4;
    __IOM uint32_t AFLRAM1_ECTDR;      /*!< (@ 0x0000010C) ECC Decoder Test Data Register                             */
    __IM uint32_t  AFLRAM1_ECEAR;      /*!< (@ 0x00000110) ECC Error Address Register                                 */
    __IM uint32_t  RESERVED5[59];

    union
    {
        __IOM uint32_t MBRAM_ECCSR;    /*!< (@ 0x00000200) ECC Control/Status Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 14;
            __IM uint32_t  EC2EAS : 1; /*!< [17..17] 2-Bit ECC Error Detected Address Stored Flag                     */
            __IM uint32_t  EC1EAS : 1; /*!< [16..16] 1-Bit ECC Error Detected Address Stored Flag                     */
            __IOM uint32_t ECEDWC : 2; /*!< [15..14] ECEDE Bit Write Control                                          */
            uint32_t              : 2;
            __IM uint32_t  ECOVF  : 1; /*!< [11..11] ECC Overflow Detection Flag                                      */
            __IOM uint32_t EC2EC  : 1; /*!< [10..10] EC2EF Flag Clear                                                 */
            __IOM uint32_t EC1EC  : 1; /*!< [9..9] EC1EF Flag Clear                                                   */
            uint32_t              : 2;
            __IOM uint32_t ECEDE  : 1; /*!< [6..6] ECC Error Detection Enable                                         */
            __IOM uint32_t EC1ECD : 1; /*!< [5..5] 1-Bit ECC Error Correction Disable                                 */
            __IOM uint32_t EC2EIE : 1; /*!< [4..4] 2-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC1EIE : 1; /*!< [3..3] 1-Bit ECC Error Detection Interrupt Enable                         */
            __IM uint32_t  EC2EF  : 1; /*!< [2..2] 2-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  EC1EF  : 1; /*!< [1..1] 1-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  ECEF   : 1; /*!< [0..0] ECC Error Flag                                                     */
#else
            __IM uint32_t  ECEF   : 1; /*!< [0..0] ECC Error Flag                                                     */
            __IM uint32_t  EC1EF  : 1; /*!< [1..1] 1-Bit ECC Error Detection Flag                                     */
            __IM uint32_t  EC2EF  : 1; /*!< [2..2] 2-Bit ECC Error Detection Flag                                     */
            __IOM uint32_t EC1EIE : 1; /*!< [3..3] 1-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC2EIE : 1; /*!< [4..4] 2-Bit ECC Error Detection Interrupt Enable                         */
            __IOM uint32_t EC1ECD : 1; /*!< [5..5] 1-Bit ECC Error Correction Disable                                 */
            __IOM uint32_t ECEDE  : 1; /*!< [6..6] ECC Error Detection Enable                                         */
            uint32_t              : 2;
            __IOM uint32_t EC1EC  : 1; /*!< [9..9] EC1EF Flag Clear                                                   */
            __IOM uint32_t EC2EC  : 1; /*!< [10..10] EC2EF Flag Clear                                                 */
            __IM uint32_t  ECOVF  : 1; /*!< [11..11] ECC Overflow Detection Flag                                      */
            uint32_t              : 2;
            __IOM uint32_t ECEDWC : 2; /*!< [15..14] ECEDE Bit Write Control                                          */
            __IM uint32_t  EC1EAS : 1; /*!< [16..16] 1-Bit ECC Error Detected Address Stored Flag                     */
            __IM uint32_t  EC2EAS : 1; /*!< [17..17] 2-Bit ECC Error Detected Address Stored Flag                     */
            uint32_t              : 14;
#endif
        } MBRAM_ECCSR_b;
    };

    union
    {
        __IOM uint16_t MBRAM_ECTMR;    /*!< (@ 0x00000204) ECC Test Mode Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint16_t ECTMWC : 2; /*!< [15..14] ECTME Bit Write Control                                          */
            uint16_t              : 6;
            __IOM uint16_t ECTME  : 1; /*!< [7..7] ECC Test Mode Enable                                               */
            uint16_t              : 5;
            __IOM uint16_t ECDIS  : 1; /*!< [1..1] ECC Decoder Input Select                                           */
            uint16_t              : 1;
#else
            uint16_t              : 1;
            __IOM uint16_t ECDIS  : 1; /*!< [1..1] ECC Decoder Input Select                                           */
            uint16_t              : 5;
            __IOM uint16_t ECTME  : 1; /*!< [7..7] ECC Test Mode Enable                                               */
            uint16_t              : 6;
            __IOM uint16_t ECTMWC : 2; /*!< [15..14] ECTME Bit Write Control                                          */
#endif
        } MBRAM_ECTMR_b;
    };
    __IM uint16_t  RESERVED6;
    __IM uint32_t  RESERVED7;
    __IOM uint32_t MBRAM_ECTDR;        /*!< (@ 0x0000020C) ECC Decoder Test Data Register                             */
    __IM uint32_t  MBRAM_ECEAR;        /*!< (@ 0x00000210) ECC Error Address Register                                 */
} R_CANFDG_ECC_Type;                   /*!< Size = 532 (0x214)                                                        */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_CANFDG_REG_H */
