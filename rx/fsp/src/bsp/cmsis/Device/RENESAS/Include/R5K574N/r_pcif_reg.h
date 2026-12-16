/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_PCIF_REG_H
#define R_PCIF_REG_H

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                          R_PCIF0                                          ================ */
/* =========================================================================================================================== */

/**
 * @brief Phase-Counting Interface 0 (R_PCIF0)
 */

typedef struct                         /*!< (@ 0x87827000) R_PCIF0 Structure                                          */
{
    union
    {
        __IOM uint32_t CLKER;          /*!< (@ 0x00000000) PCIF Clock Enable Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 31;
            __IOM uint32_t CLKEN : 1;  /*!< [0..0] Frequency-Divided Clock Enable                                     */
#else
            __IOM uint32_t CLKEN : 1;  /*!< [0..0] Frequency-Divided Clock Enable                                     */
            uint32_t             : 31;
#endif
        } CLKER_b;
    };

    union
    {
        __IM uint32_t CLKSR;           /*!< (@ 0x00000004) PCIF Clock Status Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 31;
            __IM uint32_t CLKS : 1;    /*!< [0..0] Frequency-Divided Clock Status Flag                                */
#else
            __IM uint32_t CLKS : 1;    /*!< [0..0] Frequency-Divided Clock Status Flag                                */
            uint32_t           : 31;
#endif
        } CLKSR_b;
    };

    union
    {
        __IOM uint32_t CLKCR;          /*!< (@ 0x00000008) PCIF Clock Control Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 19;
            __IOM uint32_t DIVR   : 5; /*!< [12..8] Frequency-Divided Clock Ratio Select                              */
            uint32_t              : 7;
            __IOM uint32_t CLKSEL : 1; /*!< [0..0] CCLK Clock Source Select                                           */
#else
            __IOM uint32_t CLKSEL : 1; /*!< [0..0] CCLK Clock Source Select                                           */
            uint32_t              : 7;
            __IOM uint32_t DIVR   : 5; /*!< [12..8] Frequency-Divided Clock Ratio Select                              */
            uint32_t              : 19;
#endif
        } CLKCR_b;
    };

    union
    {
        __IOM uint32_t CTLR;           /*!< (@ 0x0000000C) PCIF Control Register                                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 21;
            __IOM uint32_t ZPOL   : 1; /*!< [10..10] Z-Phase Output Active Sense Select                               */
            __IOM uint32_t BPOL   : 1; /*!< [9..9] B-Phase Output Active Sense Select                                 */
            __IOM uint32_t APOL   : 1; /*!< [8..8] A-Phase Output Active Sense Select                                 */
            uint32_t              : 7;
            __IOM uint32_t PCIFMD : 1; /*!< [0..0] PCIF Mode Select                                                   */
#else
            __IOM uint32_t PCIFMD : 1; /*!< [0..0] PCIF Mode Select                                                   */
            uint32_t              : 7;
            __IOM uint32_t APOL   : 1; /*!< [8..8] A-Phase Output Active Sense Select                                 */
            __IOM uint32_t BPOL   : 1; /*!< [9..9] B-Phase Output Active Sense Select                                 */
            __IOM uint32_t ZPOL   : 1; /*!< [10..10] Z-Phase Output Active Sense Select                               */
            uint32_t              : 21;
#endif
        } CTLR_b;
    };

    union
    {
        __IOM uint32_t POSMAXR;        /*!< (@ 0x00000010) PCIF Maximum Position Setting Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 16;
            __IOM uint32_t POSMAX : 16; /*!< [15..0] Maximum Position Setting                                          */
#else
            __IOM uint32_t POSMAX : 16; /*!< [15..0] Maximum Position Setting                                          */
            uint32_t              : 16;
#endif
        } POSMAXR_b;
    };

    union
    {
        __IOM uint32_t TRGR;           /*!< (@ 0x00000014) PCIF Start/Stop Trigger Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 7;
            __IOM uint32_t PHCSTPT  : 1; /*!< [24..24] Phase Counting Mode Stop Trigger                                 */
            uint32_t                : 7;
            __IOM uint32_t PCIFSTPT : 1; /*!< [16..16] PCIF Stop Trigger                                                */
            uint32_t                : 15;
            __IOM uint32_t PCIFSTRT : 1; /*!< [0..0] PCIF Start Trigger                                                 */
#else
            __IOM uint32_t PCIFSTRT : 1; /*!< [0..0] PCIF Start Trigger                                                 */
            uint32_t                : 15;
            __IOM uint32_t PCIFSTPT : 1; /*!< [16..16] PCIF Stop Trigger                                                */
            uint32_t                : 7;
            __IOM uint32_t PHCSTPT  : 1; /*!< [24..24] Phase Counting Mode Stop Trigger                                 */
            uint32_t                : 7;
#endif
        } TRGR_b;
    };

    union
    {
        __IM uint32_t SR;              /*!< (@ 0x00000018) PCIF Status Register                                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 31;
            __IM uint32_t PCIFPS : 1;  /*!< [0..0] PCIF Operation Status Flag                                         */
#else
            __IM uint32_t PCIFPS : 1;  /*!< [0..0] PCIF Operation Status Flag                                         */
            uint32_t             : 31;
#endif
        } SR_b;
    };
    __IM uint32_t RESERVED;

    union
    {
        __IOM uint32_t PHCCTLR;        /*!< (@ 0x00000020) PCIF Phase Counting Mode Control Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 7;
            __IOM uint32_t PHCECACMD : 1; /*!< [24..24] Automatic Edge Count Clear Mode Select in Phase Counting
                                           *   Mode                                                                      */
            uint32_t                 : 7;
            __IOM uint32_t PHCCEDAMD : 1; /*!< [16..16] Carrier Period Event Difference Adjustment Mode Select
                                           *   in Phase Counting Mode                                                    */
            uint32_t              : 12;
            __IOM uint32_t PHCZOS : 1;    /*!< [3..3] Z-Phase Output Synchronization Phase Select in Phase
                                           *   Counting Mode                                                             */
            __IOM uint32_t PHCZW : 3;     /*!< [2..0] Z-Phase Pulse Width Select in Phase Counting Mode                  */
#else
            __IOM uint32_t PHCZW  : 3;    /*!< [2..0] Z-Phase Pulse Width Select in Phase Counting Mode                  */
            __IOM uint32_t PHCZOS : 1;    /*!< [3..3] Z-Phase Output Synchronization Phase Select in Phase
                                           *   Counting Mode                                                             */
            uint32_t                 : 12;
            __IOM uint32_t PHCCEDAMD : 1; /*!< [16..16] Carrier Period Event Difference Adjustment Mode Select
                                           *   in Phase Counting Mode                                                    */
            uint32_t                 : 7;
            __IOM uint32_t PHCECACMD : 1; /*!< [24..24] Automatic Edge Count Clear Mode Select in Phase Counting
                                           *   Mode                                                                      */
            uint32_t : 7;
#endif
        } PHCCTLR_b;
    };

    union
    {
        __IOM uint32_t PHCCEDTHR;      /*!< (@ 0x00000024) Carrier Period Event Difference Threshold Select
                                        *                  Register for PCIF Phase Counting Mode                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 16;
            __IOM uint32_t PHCCEDTH : 16; /*!< [15..0] Carrier Period Event Difference Threshold in Phase Counting
                                           *   Mode                                                                      */
#else
            __IOM uint32_t PHCCEDTH : 16; /*!< [15..0] Carrier Period Event Difference Threshold in Phase Counting
                                           *   Mode                                                                      */
            uint32_t : 16;
#endif
        } PHCCEDTHR_b;
    };

    union
    {
        __IOM uint32_t PHCPERIODR;     /*!< (@ 0x00000028) PCIF Phase Counting Mode Carrier Period Setting
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 16;
            __IOM uint32_t PHCPERIOD : 16; /*!< [15..0] Phase Counting Mode Carrier Period Setting                        */
#else
            __IOM uint32_t PHCPERIOD : 16; /*!< [15..0] Phase Counting Mode Carrier Period Setting                        */
            uint32_t                 : 16;
#endif
        } PHCPERIODR_b;
    };

    union
    {
        __IOM uint32_t PHCECR;         /*!< (@ 0x0000002C) PCIF Phase Counting Mode Edge Count Setting Register       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 16;
            __IOM uint32_t PHCEDGCNT : 16; /*!< [15..0] Edge Count Setting in Phase Counting Mode                         */
#else
            __IOM uint32_t PHCEDGCNT : 16; /*!< [15..0] Edge Count Setting in Phase Counting Mode                         */
            uint32_t                 : 16;
#endif
        } PHCECR_b;
    };

    union
    {
        __IM uint32_t PHCPCMR;         /*!< (@ 0x00000030) PCIF Phase Counting Mode Position Count Monitor
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 16;
            __IM uint32_t PHCPOSCNTM : 16; /*!< [15..0] Position Count Monitor in Phase Counting Mode                     */
#else
            __IM uint32_t PHCPOSCNTM : 16; /*!< [15..0] Position Count Monitor in Phase Counting Mode                     */
            uint32_t                 : 16;
#endif
        } PHCPCMR_b;
    };

    union
    {
        __IOM uint32_t PHCPCWDR;       /*!< (@ 0x00000034) PCIF Phase Counting Mode Position Counter Write
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                   : 16;
            __IOM uint32_t PHCPOSCNTWD : 16; /*!< [15..0] Position Counter Write Data in Phase Counting Mode                */
#else
            __IOM uint32_t PHCPOSCNTWD : 16; /*!< [15..0] Position Counter Write Data in Phase Counting Mode                */
            uint32_t                   : 16;
#endif
        } PHCPCWDR_b;
    };

    union
    {
        __IM uint32_t PHCSR;           /*!< (@ 0x00000038) PCIF Phase Counting Mode Status Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 12;
            __IM uint32_t PHCOECUES : 1; /*!< [19..19] Old Edge Count Usage Error Status Flag in Phase Counting
                                          *   Mode                                                                      */
            __IM uint32_t PHCIECOES : 1; /*!< [18..18] Internal Edge Count Overflow Error Status Flag in Phase
                                          *   Counting Mode                                                             */
            __IM uint32_t PHCIECES : 1;  /*!< [17..17] Internal Edge Count Error Status Flag in Phase Counting
                                          *   Mode                                                                      */
            __IM uint32_t PHCCEES : 1;   /*!< [16..16] Carrier Period Event Error Status Flag in Phase Counting
                                          *   Mode                                                                      */
            uint32_t              : 6;
            __IM uint32_t PHCECUS : 1;   /*!< [9..9] Edge Count Available Status Flag in Phase Counting Mode            */
            __IM uint32_t PHCPCUS : 1;   /*!< [8..8] Position Count Available Status Flag in Phase Counting
                                          *   Mode                                                                      */
            uint32_t              : 7;
            __IM uint32_t PHCOENS : 1;   /*!< [0..0] Output Edge Count Status Flag in Phase Counting Mode               */
#else
            __IM uint32_t PHCOENS : 1;   /*!< [0..0] Output Edge Count Status Flag in Phase Counting Mode               */
            uint32_t              : 7;
            __IM uint32_t PHCPCUS : 1;   /*!< [8..8] Position Count Available Status Flag in Phase Counting
                                          *   Mode                                                                      */
            __IM uint32_t PHCECUS : 1;   /*!< [9..9] Edge Count Available Status Flag in Phase Counting Mode            */
            uint32_t              : 6;
            __IM uint32_t PHCCEES : 1;   /*!< [16..16] Carrier Period Event Error Status Flag in Phase Counting
                                          *   Mode                                                                      */
            __IM uint32_t PHCIECES : 1;  /*!< [17..17] Internal Edge Count Error Status Flag in Phase Counting
                                          *   Mode                                                                      */
            __IM uint32_t PHCIECOES : 1; /*!< [18..18] Internal Edge Count Overflow Error Status Flag in Phase
                                          *   Counting Mode                                                             */
            __IM uint32_t PHCOECUES : 1; /*!< [19..19] Old Edge Count Usage Error Status Flag in Phase Counting
                                          *   Mode                                                                      */
            uint32_t : 12;
#endif
        } PHCSR_b;
    };

    union
    {
        __IOM uint32_t PHCSCR;         /*!< (@ 0x0000003C) PCIF Phase Counting Mode Status Clear Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                  : 12;
            __IOM uint32_t PHCOECUESC : 1; /*!< [19..19] Old Edge Count Usage Error Status Clear in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCIECOESC : 1; /*!< [18..18] Internal Edge Count Overflow Error Status Clear in
                                            *   Phase Counting Mode                                                       */
            __IOM uint32_t PHCIECESC : 1;  /*!< [17..17] Internal Edge Count Error Status Clear in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCCEESC : 1;   /*!< [16..16] Carrier Period Event Error Status Clear in Phase Counting
                                            *   Mode                                                                      */
            uint32_t : 16;
#else
            uint32_t                : 16;
            __IOM uint32_t PHCCEESC : 1;   /*!< [16..16] Carrier Period Event Error Status Clear in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCIECESC : 1;  /*!< [17..17] Internal Edge Count Error Status Clear in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCIECOESC : 1; /*!< [18..18] Internal Edge Count Overflow Error Status Clear in
                                            *   Phase Counting Mode                                                       */
            __IOM uint32_t PHCOECUESC : 1; /*!< [19..19] Old Edge Count Usage Error Status Clear in Phase Counting
                                            *   Mode                                                                      */
            uint32_t : 12;
#endif
        } PHCSCR_b;
    };

    union
    {
        __IOM uint32_t PHCSER;         /*!< (@ 0x00000040) PCIF Phase Counting Mode Status Enable Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                  : 12;
            __IOM uint32_t PHCOECUESE : 1; /*!< [19..19] Old Edge Count Usage Error Status Enable in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCIECOESE : 1; /*!< [18..18] Internal Edge Count Overflow Error Status Enable in
                                            *   Phase Counting Mode                                                       */
            __IOM uint32_t PHCIECESE : 1;  /*!< [17..17] Internal Edge Count Error Status Enable in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCCEESE : 1;   /*!< [16..16] Carrier Period Event Error Status Enable in Phase Counting
                                            *   Mode                                                                      */
            uint32_t : 16;
#else
            uint32_t                : 16;
            __IOM uint32_t PHCCEESE : 1;   /*!< [16..16] Carrier Period Event Error Status Enable in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCIECESE : 1;  /*!< [17..17] Internal Edge Count Error Status Enable in Phase Counting
                                            *   Mode                                                                      */
            __IOM uint32_t PHCIECOESE : 1; /*!< [18..18] Internal Edge Count Overflow Error Status Enable in
                                            *   Phase Counting Mode                                                       */
            __IOM uint32_t PHCOECUESE : 1; /*!< [19..19] Old Edge Count Usage Error Status Enable in Phase Counting
                                            *   Mode                                                                      */
            uint32_t : 12;
#endif
        } PHCSER_b;
    };
    __IM uint32_t RESERVED1[3];

    union
    {
        __IOM uint32_t INCCTLR;        /*!< (@ 0x00000050) PCIF Incremental Mode Control Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 2;
            __IOM uint32_t INCRSL   : 6; /*!< [29..24] Incremental Mode Resolution Ratio Select                         */
            __IOM uint32_t INCZOMIN : 8; /*!< [23..16] Z-Phase Output Minimum Cycle Setting in Incremental
                                          *   Mode                                                                      */
            uint32_t              : 10;
            __IOM uint32_t INCZOS : 2;   /*!< [5..4] Z-Phase Output Synchronous Phase Select in Incremental
                                          *   Mode                                                                      */
            uint32_t              : 1;
            __IOM uint32_t INCOMD : 1;   /*!< [2..2] ABZ-Phase Output Mode Select in Incremental Mode                   */
            __IOM uint32_t INCIMD : 2;   /*!< [1..0] ABZ-Phase Input Mode Select in Incremental Mode                    */
#else
            __IOM uint32_t INCIMD : 2;   /*!< [1..0] ABZ-Phase Input Mode Select in Incremental Mode                    */
            __IOM uint32_t INCOMD : 1;   /*!< [2..2] ABZ-Phase Output Mode Select in Incremental Mode                   */
            uint32_t              : 1;
            __IOM uint32_t INCZOS : 2;   /*!< [5..4] Z-Phase Output Synchronous Phase Select in Incremental
                                          *   Mode                                                                      */
            uint32_t                : 10;
            __IOM uint32_t INCZOMIN : 8; /*!< [23..16] Z-Phase Output Minimum Cycle Setting in Incremental
                                          *   Mode                                                                      */
            __IOM uint32_t INCRSL : 6;   /*!< [29..24] Incremental Mode Resolution Ratio Select                         */
            uint32_t              : 2;
#endif
        } INCCTLR_b;
    };

    union
    {
        __IOM uint32_t INCZGCTLR;      /*!< (@ 0x00000054) PCIF Incremental Mode Z-Phase Generation Control
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 27;
            __IOM uint32_t INCSWZGE : 1; /*!< [4..4] Incremental Mode Z-Phase Generation with Software Trigger
                                          *   Enable                                                                    */
            __IOM uint32_t INCVIZGE : 1; /*!< [3..3] Incremental Mode Z-Phase Generation with Trough Event
                                          *   Trigger Input Enable                                                      */
            __IOM uint32_t INCPIZGE : 1; /*!< [2..2] Incremental Mode Z-Phase Generation with Crest Event
                                          *   Trigger Input Enable                                                      */
            __IOM uint32_t INCZIZGE : 1; /*!< [1..1] Incremental Mode Z-Phase Generation with Z-Phase Input
                                          *   Enable                                                                    */
            __IOM uint32_t INCZAGE : 1;  /*!< [0..0] Incremental Mode Z-Phase Automatic Generation Enable               */
#else
            __IOM uint32_t INCZAGE  : 1; /*!< [0..0] Incremental Mode Z-Phase Automatic Generation Enable               */
            __IOM uint32_t INCZIZGE : 1; /*!< [1..1] Incremental Mode Z-Phase Generation with Z-Phase Input
                                          *   Enable                                                                    */
            __IOM uint32_t INCPIZGE : 1; /*!< [2..2] Incremental Mode Z-Phase Generation with Crest Event
                                          *   Trigger Input Enable                                                      */
            __IOM uint32_t INCVIZGE : 1; /*!< [3..3] Incremental Mode Z-Phase Generation with Trough Event
                                          *   Trigger Input Enable                                                      */
            __IOM uint32_t INCSWZGE : 1; /*!< [4..4] Incremental Mode Z-Phase Generation with Software Trigger
                                          *   Enable                                                                    */
            uint32_t : 27;
#endif
        } INCZGCTLR_b;
    };

    union
    {
        __IOM uint32_t INCPCCER;       /*!< (@ 0x00000058) PCIF Incremental Mode Position Counter Clear
                                        *                  Enable Register                                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 27;
            __IOM uint32_t INCSWCLRE : 1; /*!< [4..4] Incremental Mode Software Trigger Position Counter Clear
                                           *   Enable                                                                    */
            __IOM uint32_t INCVICLRE : 1; /*!< [3..3] Incremental Mode Trough Event Trigger Input Position
                                           *   Counter Clear Enable                                                      */
            __IOM uint32_t INCPICLRE : 1; /*!< [2..2] Incremental Mode Crest Event Trigger Input Position Counter
                                           *   Clear Enable                                                              */
            __IOM uint32_t INCZICLRE : 1; /*!< [1..1] Incremental Mode Z-Phase Input Position Counter Clear
                                           *   Enable                                                                    */
            uint32_t : 1;
#else
            uint32_t                 : 1;
            __IOM uint32_t INCZICLRE : 1; /*!< [1..1] Incremental Mode Z-Phase Input Position Counter Clear
                                           *   Enable                                                                    */
            __IOM uint32_t INCPICLRE : 1; /*!< [2..2] Incremental Mode Crest Event Trigger Input Position Counter
                                           *   Clear Enable                                                              */
            __IOM uint32_t INCVICLRE : 1; /*!< [3..3] Incremental Mode Trough Event Trigger Input Position
                                           *   Counter Clear Enable                                                      */
            __IOM uint32_t INCSWCLRE : 1; /*!< [4..4] Incremental Mode Software Trigger Position Counter Clear
                                           *   Enable                                                                    */
            uint32_t : 27;
#endif
        } INCPCCER_b;
    };

    union
    {
        __IOM uint32_t INCSWTRGR;      /*!< (@ 0x0000005C) PCIF Incremental Mode Software Trigger Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 31;
            __IOM uint32_t INCSWT : 1; /*!< [0..0] Incremental Mode Software Trigger                                  */
#else
            __IOM uint32_t INCSWT : 1; /*!< [0..0] Incremental Mode Software Trigger                                  */
            uint32_t              : 31;
#endif
        } INCSWTRGR_b;
    };

    union
    {
        __IM uint32_t INCPCMR;         /*!< (@ 0x00000060) PCIF Incremental Mode Position Counter Monitor
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t INCROTM  : 1;  /*!< [31..31] Incremental Mode Rotation Direction Monitor                      */
            uint32_t               : 1;
            __IM uint32_t INCICNTM : 6;  /*!< [29..24] Incremental Mode Input Position Counter Monitor                  */
            uint32_t               : 8;
            __IM uint32_t INCOCNTM : 16; /*!< [15..0] Incremental Mode Output Position Counter Monitor                  */
#else
            __IM uint32_t INCOCNTM : 16; /*!< [15..0] Incremental Mode Output Position Counter Monitor                  */
            uint32_t               : 8;
            __IM uint32_t INCICNTM : 6;  /*!< [29..24] Incremental Mode Input Position Counter Monitor                  */
            uint32_t               : 1;
            __IM uint32_t INCROTM  : 1;  /*!< [31..31] Incremental Mode Rotation Direction Monitor                      */
#endif
        } INCPCMR_b;
    };
    __IM uint32_t RESERVED2[3];

    union
    {
        __IOM uint32_t SWRSTR;         /*!< (@ 0x00000070) PCIF Software Reset Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 31;
            __IOM uint32_t SWRST : 1;  /*!< [0..0] Software Reset                                                     */
#else
            __IOM uint32_t SWRST : 1;  /*!< [0..0] Software Reset                                                     */
            uint32_t             : 31;
#endif
        } SWRSTR_b;
    };
} R_PCIF0_Type;                        /*!< Size = 116 (0x74)                                                         */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_PCIF_REG_H */
