/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_GWCA_REG_H
#define R_GWCA_REG_H

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                          R_GWCA0                                          ================ */
/* =========================================================================================================================== */

/**
 * @brief Ethernet CPU Agent 0 (R_GWCA0)
 */

typedef struct                         /*!< (@ 0x874CE000) R_GWCA0 Structure                                          */
{
    union
    {
        __IOM uint32_t GWMC;           /*!< (@ 0x00000000) Mode Configuration Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 30;
            __IOM uint32_t OPC : 2;    /*!< [1..0] Operating Mode Command                                             */
#else
            __IOM uint32_t OPC : 2;    /*!< [1..0] Operating Mode Command                                             */
            uint32_t           : 30;
#endif
        } GWMC_b;
    };

    union
    {
        __IM uint32_t GWMS;            /*!< (@ 0x00000004) Mode Status Register                                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 30;
            __IM uint32_t OPS : 2;     /*!< [1..0] Operating Mode Status                                              */
#else
            __IM uint32_t OPS : 2;     /*!< [1..0] Operating Mode Status                                              */
            uint32_t          : 30;
#endif
        } GWMS_b;
    };
    __IM uint32_t RESERVED[2];

    union
    {
        __IOM uint32_t GWIRC;          /*!< (@ 0x00000010) IPV Remapping Configuration Register [802.1Q]              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 1;
            __IOM uint32_t IPVR7 : 3;  /*!< [30..28] IPV Remapping 7                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR6 : 3;  /*!< [26..24] IPV Remapping 6                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR5 : 3;  /*!< [22..20] IPV Remapping 5                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR4 : 3;  /*!< [18..16] IPV Remapping 4                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR3 : 3;  /*!< [14..12] IPV Remapping 3                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR2 : 3;  /*!< [10..8] IPV Remapping 2                                                   */
            uint32_t             : 1;
            __IOM uint32_t IPVR1 : 3;  /*!< [6..4] IPV Remapping 1                                                    */
            uint32_t             : 1;
            __IOM uint32_t IPVR0 : 3;  /*!< [2..0] IPV Remapping 0                                                    */
#else
            __IOM uint32_t IPVR0 : 3;  /*!< [2..0] IPV Remapping 0                                                    */
            uint32_t             : 1;
            __IOM uint32_t IPVR1 : 3;  /*!< [6..4] IPV Remapping 1                                                    */
            uint32_t             : 1;
            __IOM uint32_t IPVR2 : 3;  /*!< [10..8] IPV Remapping 2                                                   */
            uint32_t             : 1;
            __IOM uint32_t IPVR3 : 3;  /*!< [14..12] IPV Remapping 3                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR4 : 3;  /*!< [18..16] IPV Remapping 4                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR5 : 3;  /*!< [22..20] IPV Remapping 5                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR6 : 3;  /*!< [26..24] IPV Remapping 6                                                  */
            uint32_t             : 1;
            __IOM uint32_t IPVR7 : 3;  /*!< [30..28] IPV Remapping 7                                                  */
            uint32_t             : 1;
#endif
        } GWIRC_b;
    };

    union
    {
        __IOM uint32_t GWRDQSC;        /*!< (@ 0x00000014) RX Descriptor Queue Security Configuration Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 24;
            __IOM uint32_t RDQSL7 : 1; /*!< [7..7] RX Descriptor Queue 7 Security Level                               */
            __IOM uint32_t RDQSL6 : 1; /*!< [6..6] RX Descriptor Queue 6 Security Level                               */
            __IOM uint32_t RDQSL5 : 1; /*!< [5..5] RX Descriptor Queue 5 Security Level                               */
            __IOM uint32_t RDQSL4 : 1; /*!< [4..4] RX Descriptor Queue 4 Security Level                               */
            __IOM uint32_t RDQSL3 : 1; /*!< [3..3] RX Descriptor Queue 3 Security Level                               */
            __IOM uint32_t RDQSL2 : 1; /*!< [2..2] RX Descriptor Queue 2 Security Level                               */
            __IOM uint32_t RDQSL1 : 1; /*!< [1..1] RX Descriptor Queue 1 Security Level                               */
            __IOM uint32_t RDQSL0 : 1; /*!< [0..0] RX Descriptor Queue 0 Security Level                               */
#else
            __IOM uint32_t RDQSL0 : 1; /*!< [0..0] RX Descriptor Queue 0 Security Level                               */
            __IOM uint32_t RDQSL1 : 1; /*!< [1..1] RX Descriptor Queue 1 Security Level                               */
            __IOM uint32_t RDQSL2 : 1; /*!< [2..2] RX Descriptor Queue 2 Security Level                               */
            __IOM uint32_t RDQSL3 : 1; /*!< [3..3] RX Descriptor Queue 3 Security Level                               */
            __IOM uint32_t RDQSL4 : 1; /*!< [4..4] RX Descriptor Queue 4 Security Level                               */
            __IOM uint32_t RDQSL5 : 1; /*!< [5..5] RX Descriptor Queue 5 Security Level                               */
            __IOM uint32_t RDQSL6 : 1; /*!< [6..6] RX Descriptor Queue 6 Security Level                               */
            __IOM uint32_t RDQSL7 : 1; /*!< [7..7] RX Descriptor Queue 7 Security Level                               */
            uint32_t              : 24;
#endif
        } GWRDQSC_b;
    };

    union
    {
        __IOM uint32_t GWRDQC;         /*!< (@ 0x00000018) RX Descriptor Queue Control Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 8;
            __IOM uint32_t RDQP7 : 1;  /*!< [23..23] RX Descriptor Queue 7 Pause                                      */
            __IOM uint32_t RDQP6 : 1;  /*!< [22..22] RX Descriptor Queue 6 Pause                                      */
            __IOM uint32_t RDQP5 : 1;  /*!< [21..21] RX Descriptor Queue 5 Pause                                      */
            __IOM uint32_t RDQP4 : 1;  /*!< [20..20] RX Descriptor Queue 4 Pause                                      */
            __IOM uint32_t RDQP3 : 1;  /*!< [19..19] RX Descriptor Queue 3 Pause                                      */
            __IOM uint32_t RDQP2 : 1;  /*!< [18..18] RX Descriptor Queue 2 Pause                                      */
            __IOM uint32_t RDQP1 : 1;  /*!< [17..17] RX Descriptor Queue 1 Pause                                      */
            __IOM uint32_t RDQP0 : 1;  /*!< [16..16] RX Descriptor Queue 0 Pause                                      */
            uint32_t             : 8;
            __IOM uint32_t RDQD7 : 1;  /*!< [7..7] RX Descriptor Queue 7 Disable                                      */
            __IOM uint32_t RDQD6 : 1;  /*!< [6..6] RX Descriptor Queue 6 Disable                                      */
            __IOM uint32_t RDQD5 : 1;  /*!< [5..5] RX Descriptor Queue 5 Disable                                      */
            __IOM uint32_t RDQD4 : 1;  /*!< [4..4] RX Descriptor Queue 4 Disable                                      */
            __IOM uint32_t RDQD3 : 1;  /*!< [3..3] RX Descriptor Queue 3 Disable                                      */
            __IOM uint32_t RDQD2 : 1;  /*!< [2..2] RX Descriptor Queue 2 Disable                                      */
            __IOM uint32_t RDQD1 : 1;  /*!< [1..1] RX Descriptor Queue 1 Disable                                      */
            __IOM uint32_t RDQD0 : 1;  /*!< [0..0] RX Descriptor Queue 0 Disable                                      */
#else
            __IOM uint32_t RDQD0 : 1;  /*!< [0..0] RX Descriptor Queue 0 Disable                                      */
            __IOM uint32_t RDQD1 : 1;  /*!< [1..1] RX Descriptor Queue 1 Disable                                      */
            __IOM uint32_t RDQD2 : 1;  /*!< [2..2] RX Descriptor Queue 2 Disable                                      */
            __IOM uint32_t RDQD3 : 1;  /*!< [3..3] RX Descriptor Queue 3 Disable                                      */
            __IOM uint32_t RDQD4 : 1;  /*!< [4..4] RX Descriptor Queue 4 Disable                                      */
            __IOM uint32_t RDQD5 : 1;  /*!< [5..5] RX Descriptor Queue 5 Disable                                      */
            __IOM uint32_t RDQD6 : 1;  /*!< [6..6] RX Descriptor Queue 6 Disable                                      */
            __IOM uint32_t RDQD7 : 1;  /*!< [7..7] RX Descriptor Queue 7 Disable                                      */
            uint32_t             : 8;
            __IOM uint32_t RDQP0 : 1;  /*!< [16..16] RX Descriptor Queue 0 Pause                                      */
            __IOM uint32_t RDQP1 : 1;  /*!< [17..17] RX Descriptor Queue 1 Pause                                      */
            __IOM uint32_t RDQP2 : 1;  /*!< [18..18] RX Descriptor Queue 2 Pause                                      */
            __IOM uint32_t RDQP3 : 1;  /*!< [19..19] RX Descriptor Queue 3 Pause                                      */
            __IOM uint32_t RDQP4 : 1;  /*!< [20..20] RX Descriptor Queue 4 Pause                                      */
            __IOM uint32_t RDQP5 : 1;  /*!< [21..21] RX Descriptor Queue 5 Pause                                      */
            __IOM uint32_t RDQP6 : 1;  /*!< [22..22] RX Descriptor Queue 6 Pause                                      */
            __IOM uint32_t RDQP7 : 1;  /*!< [23..23] RX Descriptor Queue 7 Pause                                      */
            uint32_t             : 8;
#endif
        } GWRDQC_b;
    };

    union
    {
        __IOM uint32_t GWRDQAC;        /*!< (@ 0x0000001C) RX Descriptor Queue Arbitration Control Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t RDQA7 : 4;  /*!< [31..28] RX Descriptor Queue 7 Arbitration                                */
            __IOM uint32_t RDQA6 : 4;  /*!< [27..24] RX Descriptor Queue 6 Arbitration                                */
            __IOM uint32_t RDQA5 : 4;  /*!< [23..20] RX Descriptor Queue 5 Arbitration                                */
            __IOM uint32_t RDQA4 : 4;  /*!< [19..16] RX Descriptor Queue 4 Arbitration                                */
            __IOM uint32_t RDQA3 : 4;  /*!< [15..12] RX Descriptor Queue 3 Arbitration                                */
            __IOM uint32_t RDQA2 : 4;  /*!< [11..8] RX Descriptor Queue 2 Arbitration                                 */
            __IOM uint32_t RDQA1 : 4;  /*!< [7..4] RX Descriptor Queue 1 Arbitration                                  */
            __IOM uint32_t RDQA0 : 4;  /*!< [3..0] RX Descriptor Queue 0 Arbitration                                  */
#else
            __IOM uint32_t RDQA0 : 4;  /*!< [3..0] RX Descriptor Queue 0 Arbitration                                  */
            __IOM uint32_t RDQA1 : 4;  /*!< [7..4] RX Descriptor Queue 1 Arbitration                                  */
            __IOM uint32_t RDQA2 : 4;  /*!< [11..8] RX Descriptor Queue 2 Arbitration                                 */
            __IOM uint32_t RDQA3 : 4;  /*!< [15..12] RX Descriptor Queue 3 Arbitration                                */
            __IOM uint32_t RDQA4 : 4;  /*!< [19..16] RX Descriptor Queue 4 Arbitration                                */
            __IOM uint32_t RDQA5 : 4;  /*!< [23..20] RX Descriptor Queue 5 Arbitration                                */
            __IOM uint32_t RDQA6 : 4;  /*!< [27..24] RX Descriptor Queue 6 Arbitration                                */
            __IOM uint32_t RDQA7 : 4;  /*!< [31..28] RX Descriptor Queue 7 Arbitration                                */
#endif
        } GWRDQAC_b;
    };

    union
    {
        __IOM uint32_t GWRGC;          /*!< (@ 0x00000020) RX General Configuration Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 31;
            __IOM uint32_t RCPT : 1;   /*!< [0..0] Receive CRC Pass Through [802.3]                                   */
#else
            __IOM uint32_t RCPT : 1;   /*!< [0..0] Receive CRC Pass Through [802.3]                                   */
            uint32_t            : 31;
#endif
        } GWRGC_b;
    };
    __IM uint32_t RESERVED1[7];

    union
    {
        __IOM uint32_t GWRMFSC0;       /*!< (@ 0x00000040) Reception Maximum Frame Size Configuration Register
                                        *                  0                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC0_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC1;       /*!< (@ 0x00000044) Reception Maximum Frame Size Configuration Register
                                        *                  1                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC1_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC2;       /*!< (@ 0x00000048) Reception Maximum Frame Size Configuration Register
                                        *                  2                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC2_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC3;       /*!< (@ 0x0000004C) Reception Maximum Frame Size Configuration Register
                                        *                  3                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC3_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC4;       /*!< (@ 0x00000050) Reception Maximum Frame Size Configuration Register
                                        *                  4                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC4_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC5;       /*!< (@ 0x00000054) Reception Maximum Frame Size Configuration Register
                                        *                  5                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC5_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC6;       /*!< (@ 0x00000058) Reception Maximum Frame Size Configuration Register
                                        *                  6                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC6_b;
    };

    union
    {
        __IOM uint32_t GWRMFSC7;       /*!< (@ 0x0000005C) Reception Maximum Frame Size Configuration Register
                                        *                  7                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
#else
            __IOM uint32_t MFS : 16;   /*!< [15..0] Maximum Frame Size                                                */
            uint32_t           : 16;
#endif
        } GWRMFSC7_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC0;       /*!< (@ 0x00000060) Reception Descriptor Queue 0 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC0_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC1;       /*!< (@ 0x00000064) Reception Descriptor Queue 1 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC1_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC2;       /*!< (@ 0x00000068) Reception Descriptor Queue 2 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC2_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC3;       /*!< (@ 0x0000006C) Reception Descriptor Queue 3 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC3_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC4;       /*!< (@ 0x00000070) Reception Descriptor Queue 4 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC4_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC5;       /*!< (@ 0x00000074) Reception Descriptor Queue 5 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC5_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC6;       /*!< (@ 0x00000078) Reception Descriptor Queue 6 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC6_b;
    };

    union
    {
        __IOM uint32_t GWRDQDC7;       /*!< (@ 0x0000007C) Reception Descriptor Queue 7 Depth Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
#else
            __IOM uint32_t DQD : 10;   /*!< [9..0] Descriptor Queue Depth                                             */
            uint32_t           : 22;
#endif
        } GWRDQDC7_b;
    };

    union
    {
        __IM uint32_t GWRDQM0;         /*!< (@ 0x00000080) RX Descriptor Queue 0 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM0_b;
    };

    union
    {
        __IM uint32_t GWRDQM1;         /*!< (@ 0x00000084) RX Descriptor Queue 1 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM1_b;
    };

    union
    {
        __IM uint32_t GWRDQM2;         /*!< (@ 0x00000088) RX Descriptor Queue 2 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM2_b;
    };

    union
    {
        __IM uint32_t GWRDQM3;         /*!< (@ 0x0000008C) RX Descriptor Queue 3 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM3_b;
    };

    union
    {
        __IM uint32_t GWRDQM4;         /*!< (@ 0x00000090) RX Descriptor Queue 4 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM4_b;
    };

    union
    {
        __IM uint32_t GWRDQM5;         /*!< (@ 0x00000094) RX Descriptor Queue 5 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM5_b;
    };

    union
    {
        __IM uint32_t GWRDQM6;         /*!< (@ 0x00000098) RX Descriptor Queue 6 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM6_b;
    };

    union
    {
        __IM uint32_t GWRDQM7;         /*!< (@ 0x0000009C) RX Descriptor Queue 7 Monitoring Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
#else
            __IM uint32_t DNQ : 10;    /*!< [9..0] Descriptor Number in Queue                                         */
            uint32_t          : 22;
#endif
        } GWRDQM7_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM0;       /*!< (@ 0x000000A0) RX Descriptor Queue 0 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM0_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM1;       /*!< (@ 0x000000A4) RX Descriptor Queue 1 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM1_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM2;       /*!< (@ 0x000000A8) RX Descriptor Queue 2 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM2_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM3;       /*!< (@ 0x000000AC) RX Descriptor Queue 3 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM3_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM4;       /*!< (@ 0x000000B0) RX Descriptor Queue 4 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM4_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM5;       /*!< (@ 0x000000B4) RX Descriptor Queue 5 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM5_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM6;       /*!< (@ 0x000000B8) RX Descriptor Queue 6 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM6_b;
    };

    union
    {
        __IM uint32_t GWRDQMLM7;       /*!< (@ 0x000000BC) RX Descriptor Queue 7 Max Level Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
#else
            __IM uint32_t DMLQ : 10;   /*!< [9..0] Descriptor Max Level in Queue                                      */
            uint32_t           : 22;
#endif
        } GWRDQMLM7_b;
    };
    __IM uint32_t RESERVED2[16];

    union
    {
        __IOM uint32_t GWMTIRM;        /*!< (@ 0x00000100) Multicast Table Initialization Register Monitoring
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 30;
            __IM uint32_t  MTR   : 1;  /*!< [1..1] Multicast Table Ready                                              */
            __IOM uint32_t MTIOG : 1;  /*!< [0..0] Multicast Table Initialization Ongoing                             */
#else
            __IOM uint32_t MTIOG : 1;  /*!< [0..0] Multicast Table Initialization Ongoing                             */
            __IM uint32_t  MTR   : 1;  /*!< [1..1] Multicast Table Ready                                              */
            uint32_t             : 30;
#endif
        } GWMTIRM_b;
    };

    union
    {
        __IOM uint32_t GWMSTLS;        /*!< (@ 0x00000104) Multicast Table Learning Setting Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 10;
            __IOM uint32_t MSENL  : 6; /*!< [21..16] Multicast Setting Entry Number Learn                             */
            uint32_t              : 5;
            __IOM uint32_t MNL    : 3; /*!< [10..8] Multicast Number Learn                                            */
            uint32_t              : 2;
            __IOM uint32_t MNRCNL : 6; /*!< [5..0] Multicast Next Descriptor Chain Number Learn                       */
#else
            __IOM uint32_t MNRCNL : 6; /*!< [5..0] Multicast Next Descriptor Chain Number Learn                       */
            uint32_t              : 2;
            __IOM uint32_t MNL    : 3; /*!< [10..8] Multicast Number Learn                                            */
            uint32_t              : 5;
            __IOM uint32_t MSENL  : 6; /*!< [21..16] Multicast Setting Entry Number Learn                             */
            uint32_t              : 10;
#endif
        } GWMSTLS_b;
    };

    union
    {
        __IM uint32_t GWMSTLR;         /*!< (@ 0x00000108) Multicast Table Learning Result Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t MTL  : 1;    /*!< [31..31] Multicast Table Learning                                         */
            uint32_t           : 30;
            __IM uint32_t MTLF : 1;    /*!< [0..0] Multicast Table Learning Fail                                      */
#else
            __IM uint32_t MTLF : 1;    /*!< [0..0] Multicast Table Learning Fail                                      */
            uint32_t           : 30;
            __IM uint32_t MTL  : 1;    /*!< [31..31] Multicast Table Learning                                         */
#endif
        } GWMSTLR_b;
    };

    union
    {
        __IOM uint32_t GWMSTSS;        /*!< (@ 0x0000010C) Multicast Table Searching Setting Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 26;
            __IOM uint32_t MSENS : 6;  /*!< [5..0] Multicast Setting Entry Number Search                              */
#else
            __IOM uint32_t MSENS : 6;  /*!< [5..0] Multicast Setting Entry Number Search                              */
            uint32_t             : 26;
#endif
        } GWMSTSS_b;
    };

    union
    {
        __IM uint32_t GWMSTSR;         /*!< (@ 0x00000110) Multicast Table Searching Result Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t MTS    : 1;  /*!< [31..31] Multicast Table Searching                                        */
            uint32_t             : 20;
            __IM uint32_t MNR    : 3;  /*!< [10..8] Multicast Number Result                                           */
            uint32_t             : 2;
            __IM uint32_t MNRCNR : 6;  /*!< [5..0] Multicast Next RX Descriptor Chain Number Result                   */
#else
            __IM uint32_t MNRCNR : 6;  /*!< [5..0] Multicast Next RX Descriptor Chain Number Result                   */
            uint32_t             : 2;
            __IM uint32_t MNR    : 3;  /*!< [10..8] Multicast Number Result                                           */
            uint32_t             : 20;
            __IM uint32_t MTS    : 1;  /*!< [31..31] Multicast Table Searching                                        */
#endif
        } GWMSTSR_b;
    };
    __IM uint32_t RESERVED3[3];

    union
    {
        __IOM uint32_t GWMAC0;         /*!< (@ 0x00000120) MAC Address Configuration Register 0                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IOM uint32_t MAU : 16;   /*!< [15..0] MAC Address Upper Part                                            */
#else
            __IOM uint32_t MAU : 16;   /*!< [15..0] MAC Address Upper Part                                            */
            uint32_t           : 16;
#endif
        } GWMAC0_b;
    };

    union
    {
        __IOM uint32_t GWMAC1;         /*!< (@ 0x00000124) MAC Address Configuration Register 1                       */

        struct
        {
            __IOM uint32_t MAL : 32;   /*!< [31..0] MAC Address Lower Part                                            */
        } GWMAC1_b;
    };
    __IM uint32_t RESERVED4[2];

    union
    {
        __IOM uint32_t GWVCC;          /*!< (@ 0x00000130) VLAN Control Configuration Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 13;
            __IOM uint32_t VEM : 3;    /*!< [18..16] VLAN Egress Mode                                                 */
            uint32_t           : 15;
            __IOM uint32_t VIM : 1;    /*!< [0..0] VLAN Ingress Mode                                                  */
#else
            __IOM uint32_t VIM : 1;    /*!< [0..0] VLAN Ingress Mode                                                  */
            uint32_t           : 15;
            __IOM uint32_t VEM : 3;    /*!< [18..16] VLAN Egress Mode                                                 */
            uint32_t           : 13;
#endif
        } GWVCC_b;
    };

    union
    {
        __IOM uint32_t GWVTC;          /*!< (@ 0x00000134) VLAN TAG Configuration Register                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t STD : 1;    /*!< [31..31] S-TAG DEI                                                        */
            __IOM uint32_t STP : 3;    /*!< [30..28] S-TAG PCP                                                        */
            __IOM uint32_t STV : 12;   /*!< [27..16] S-TAG VLAN                                                       */
            __IOM uint32_t CTD : 1;    /*!< [15..15] C-TAG DEI                                                        */
            __IOM uint32_t CTP : 3;    /*!< [14..12] C-TAG PCP                                                        */
            __IOM uint32_t CTV : 12;   /*!< [11..0] C-TAG VLAN                                                        */
#else
            __IOM uint32_t CTV : 12;   /*!< [11..0] C-TAG VLAN                                                        */
            __IOM uint32_t CTP : 3;    /*!< [14..12] C-TAG PCP                                                        */
            __IOM uint32_t CTD : 1;    /*!< [15..15] C-TAG DEI                                                        */
            __IOM uint32_t STV : 12;   /*!< [27..16] S-TAG VLAN                                                       */
            __IOM uint32_t STP : 3;    /*!< [30..28] S-TAG PCP                                                        */
            __IOM uint32_t STD : 1;    /*!< [31..31] S-TAG DEI                                                        */
#endif
        } GWVTC_b;
    };

    union
    {
        __IOM uint32_t GWTTFC;         /*!< (@ 0x00000138) Transmission TAG Filtering Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 23;
            __IOM uint32_t UT   : 1;   /*!< [8..8] Unknown TAG                                                        */
            __IOM uint32_t SCRT : 1;   /*!< [7..7] SCR-TAG                                                            */
            __IOM uint32_t SCT  : 1;   /*!< [6..6] SC-TAG                                                             */
            __IOM uint32_t CRT  : 1;   /*!< [5..5] CR-TAG                                                             */
            __IOM uint32_t CT   : 1;   /*!< [4..4] C-TAG                                                              */
            __IOM uint32_t CSRT : 1;   /*!< [3..3] CoSR-TAG                                                           */
            __IOM uint32_t CST  : 1;   /*!< [2..2] CoS-TAG                                                            */
            __IOM uint32_t RT   : 1;   /*!< [1..1] R-TAG                                                              */
            __IOM uint32_t NT   : 1;   /*!< [0..0] No Tag                                                             */
#else
            __IOM uint32_t NT   : 1;   /*!< [0..0] No Tag                                                             */
            __IOM uint32_t RT   : 1;   /*!< [1..1] R-TAG                                                              */
            __IOM uint32_t CST  : 1;   /*!< [2..2] CoS-TAG                                                            */
            __IOM uint32_t CSRT : 1;   /*!< [3..3] CoSR-TAG                                                           */
            __IOM uint32_t CT   : 1;   /*!< [4..4] C-TAG                                                              */
            __IOM uint32_t CRT  : 1;   /*!< [5..5] CR-TAG                                                             */
            __IOM uint32_t SCT  : 1;   /*!< [6..6] SC-TAG                                                             */
            __IOM uint32_t SCRT : 1;   /*!< [7..7] SCR-TAG                                                            */
            __IOM uint32_t UT   : 1;   /*!< [8..8] Unknown TAG                                                        */
            uint32_t            : 23;
#endif
        } GWTTFC_b;
    };
    __IM uint32_t RESERVED5;

    union
    {
        __IOM uint32_t GWTDCAC00;      /*!< (@ 0x00000140) Timestamp Descriptor Chain 0 Address Configuration
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 24;
            __IOM uint32_t TSCCAU : 8; /*!< [7..0] TS Descriptor Chain s Current Address Upper Part                   */
#else
            __IOM uint32_t TSCCAU : 8; /*!< [7..0] TS Descriptor Chain s Current Address Upper Part                   */
            uint32_t              : 24;
#endif
        } GWTDCAC00_b;
    };

    union
    {
        __IOM uint32_t GWTDCAC01;       /*!< (@ 0x00000144) Timestamp Descriptor Chain 0 Address Configuration
                                         *                  Register 1                                                 */

        struct
        {
            __IOM uint32_t TSCCAL : 32; /*!< [31..0] TS Descriptor Chain s Current Address Lower Part                  */
        } GWTDCAC01_b;
    };

    union
    {
        __IOM uint32_t GWTDCAC10;      /*!< (@ 0x00000148) Timestamp Descriptor Chain 1 Address Configuration
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 24;
            __IOM uint32_t TSCCAU : 8; /*!< [7..0] TS Descriptor Chain s Current Address Upper Part                   */
#else
            __IOM uint32_t TSCCAU : 8; /*!< [7..0] TS Descriptor Chain s Current Address Upper Part                   */
            uint32_t              : 24;
#endif
        } GWTDCAC10_b;
    };

    union
    {
        __IOM uint32_t GWTDCAC11;       /*!< (@ 0x0000014C) Timestamp Descriptor Chain 1 Address Configuration
                                         *                  Register 1                                                 */

        struct
        {
            __IOM uint32_t TSCCAL : 32; /*!< [31..0] TS Descriptor Chain s Current Address Lower Part                  */
        } GWTDCAC11_b;
    };
    __IM uint32_t RESERVED6[4];

    union
    {
        __IOM uint32_t GWTSDCC0;       /*!< (@ 0x00000160) Timestamp Descriptor Chain 0 Configuration Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 21;
            __IOM uint32_t OSID : 3;   /*!< [10..8] OS ID                                                             */
            uint32_t            : 6;
            __IOM uint32_t DCS  : 1;   /*!< [1..1] Descriptor Chain Select                                            */
            __IOM uint32_t TE   : 1;   /*!< [0..0] Timer Enable                                                       */
#else
            __IOM uint32_t TE   : 1;   /*!< [0..0] Timer Enable                                                       */
            __IOM uint32_t DCS  : 1;   /*!< [1..1] Descriptor Chain Select                                            */
            uint32_t            : 6;
            __IOM uint32_t OSID : 3;   /*!< [10..8] OS ID                                                             */
            uint32_t            : 21;
#endif
        } GWTSDCC0_b;
    };

    union
    {
        __IOM uint32_t GWTSDCC1;       /*!< (@ 0x00000164) Timestamp Descriptor Chain 1 Configuration Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 21;
            __IOM uint32_t OSID : 3;   /*!< [10..8] OS ID                                                             */
            uint32_t            : 6;
            __IOM uint32_t DCS  : 1;   /*!< [1..1] Descriptor Chain Select                                            */
            __IOM uint32_t TE   : 1;   /*!< [0..0] Timer Enable                                                       */
#else
            __IOM uint32_t TE   : 1;   /*!< [0..0] Timer Enable                                                       */
            __IOM uint32_t DCS  : 1;   /*!< [1..1] Descriptor Chain Select                                            */
            uint32_t            : 6;
            __IOM uint32_t OSID : 3;   /*!< [10..8] OS ID                                                             */
            uint32_t            : 21;
#endif
        } GWTSDCC1_b;
    };
    __IM uint32_t RESERVED7[6];

    union
    {
        __IM uint32_t GWTSNM;          /*!< (@ 0x00000180) Timestamp Number Monitoring Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 27;
            __IM uint32_t TNTR : 5;    /*!< [4..0] Timestamp Number in Timestamp RAM                                  */
#else
            __IM uint32_t TNTR : 5;    /*!< [4..0] Timestamp Number in Timestamp RAM                                  */
            uint32_t           : 27;
#endif
        } GWTSNM_b;
    };

    union
    {
        __IM uint32_t GWTSMNM;         /*!< (@ 0x00000184) Timestamp Maximum Number Monitoring Register               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 27;
            __IM uint32_t TMNTR : 5;   /*!< [4..0] Timestamp Maximum Number in Timestamp RAM                          */
#else
            __IM uint32_t TMNTR : 5;   /*!< [4..0] Timestamp Maximum Number in Timestamp RAM                          */
            uint32_t            : 27;
#endif
        } GWTSMNM_b;
    };
    __IM uint32_t RESERVED8[2];

    union
    {
        __IOM uint32_t GWAC;           /*!< (@ 0x00000190) AXI Control Register                                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IM uint32_t  AMP  : 1;   /*!< [1..1] AXI Master Paused                                                  */
            __IOM uint32_t AMPR : 1;   /*!< [0..0] AXI Master Pause Request                                           */
#else
            __IOM uint32_t AMPR : 1;   /*!< [0..0] AXI Master Pause Request                                           */
            __IM uint32_t  AMP  : 1;   /*!< [1..1] AXI Master Paused                                                  */
            uint32_t            : 30;
#endif
        } GWAC_b;
    };

    union
    {
        __IOM uint32_t GWDCBAC0;       /*!< (@ 0x00000194) Descriptor Chain Base Address Configuration Register
                                        *                  0                                                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IOM uint32_t DCBAU : 8;  /*!< [7..0] Descriptor Chain Base Address Upper Part                           */
#else
            __IOM uint32_t DCBAU : 8;  /*!< [7..0] Descriptor Chain Base Address Upper Part                           */
            uint32_t             : 24;
#endif
        } GWDCBAC0_b;
    };

    union
    {
        __IOM uint32_t GWDCBAC1;       /*!< (@ 0x00000198) Descriptor Chain Base Address Configuration Register
                                        *                  1                                                          */

        struct
        {
            __IOM uint32_t DCBAL : 32; /*!< [31..0] Descriptor Chain Base Address Lower Part                          */
        } GWDCBAC1_b;
    };
    __IM uint32_t RESERVED9;

    union
    {
        __IOM uint32_t GWMDNC;         /*!< (@ 0x000001A0) Maximum Descriptor Number Configuration Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 14;
            __IOM uint32_t TSDMN : 2;  /*!< [17..16] Timestamp Descriptor Maximum Number                              */
            uint32_t             : 3;
            __IOM uint32_t TXDMN : 5;  /*!< [12..8] TX Descriptor Maximum Number                                      */
            uint32_t             : 3;
            __IOM uint32_t RXDMN : 5;  /*!< [4..0] RX Descriptor Maximum Number                                       */
#else
            __IOM uint32_t RXDMN : 5;  /*!< [4..0] RX Descriptor Maximum Number                                       */
            uint32_t             : 3;
            __IOM uint32_t TXDMN : 5;  /*!< [12..8] TX Descriptor Maximum Number                                      */
            uint32_t             : 3;
            __IOM uint32_t TSDMN : 2;  /*!< [17..16] Timestamp Descriptor Maximum Number                              */
            uint32_t             : 14;
#endif
        } GWMDNC_b;
    };
    __IM uint32_t RESERVED10[23];

    union
    {
        __IOM uint32_t GWTRC0;         /*!< (@ 0x00000200) Transmission Request Configuration Register 0              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t TSR31 : 1;  /*!< [31..31] Transmission Start Request 31                                    */
            __IOM uint32_t TSR30 : 1;  /*!< [30..30] Transmission Start Request 30                                    */
            __IOM uint32_t TSR29 : 1;  /*!< [29..29] Transmission Start Request 29                                    */
            __IOM uint32_t TSR28 : 1;  /*!< [28..28] Transmission Start Request 28                                    */
            __IOM uint32_t TSR27 : 1;  /*!< [27..27] Transmission Start Request 27                                    */
            __IOM uint32_t TSR26 : 1;  /*!< [26..26] Transmission Start Request 26                                    */
            __IOM uint32_t TSR25 : 1;  /*!< [25..25] Transmission Start Request 25                                    */
            __IOM uint32_t TSR24 : 1;  /*!< [24..24] Transmission Start Request 24                                    */
            __IOM uint32_t TSR23 : 1;  /*!< [23..23] Transmission Start Request 23                                    */
            __IOM uint32_t TSR22 : 1;  /*!< [22..22] Transmission Start Request 22                                    */
            __IOM uint32_t TSR21 : 1;  /*!< [21..21] Transmission Start Request 21                                    */
            __IOM uint32_t TSR20 : 1;  /*!< [20..20] Transmission Start Request 20                                    */
            __IOM uint32_t TSR19 : 1;  /*!< [19..19] Transmission Start Request 19                                    */
            __IOM uint32_t TSR18 : 1;  /*!< [18..18] Transmission Start Request 18                                    */
            __IOM uint32_t TSR17 : 1;  /*!< [17..17] Transmission Start Request 17                                    */
            __IOM uint32_t TSR16 : 1;  /*!< [16..16] Transmission Start Request 16                                    */
            __IOM uint32_t TSR15 : 1;  /*!< [15..15] Transmission Start Request 15                                    */
            __IOM uint32_t TSR14 : 1;  /*!< [14..14] Transmission Start Request 14                                    */
            __IOM uint32_t TSR13 : 1;  /*!< [13..13] Transmission Start Request 13                                    */
            __IOM uint32_t TSR12 : 1;  /*!< [12..12] Transmission Start Request 12                                    */
            __IOM uint32_t TSR11 : 1;  /*!< [11..11] Transmission Start Request 11                                    */
            __IOM uint32_t TSR10 : 1;  /*!< [10..10] Transmission Start Request 10                                    */
            __IOM uint32_t TSR9  : 1;  /*!< [9..9] Transmission Start Request 9                                       */
            __IOM uint32_t TSR8  : 1;  /*!< [8..8] Transmission Start Request 8                                       */
            __IOM uint32_t TSR7  : 1;  /*!< [7..7] Transmission Start Request 7                                       */
            __IOM uint32_t TSR6  : 1;  /*!< [6..6] Transmission Start Request 6                                       */
            __IOM uint32_t TSR5  : 1;  /*!< [5..5] Transmission Start Request 5                                       */
            __IOM uint32_t TSR4  : 1;  /*!< [4..4] Transmission Start Request 4                                       */
            __IOM uint32_t TSR3  : 1;  /*!< [3..3] Transmission Start Request 3                                       */
            __IOM uint32_t TSR2  : 1;  /*!< [2..2] Transmission Start Request 2                                       */
            __IOM uint32_t TSR1  : 1;  /*!< [1..1] Transmission Start Request 1                                       */
            __IOM uint32_t TSR0  : 1;  /*!< [0..0] Transmission Start Request 0                                       */
#else
            __IOM uint32_t TSR0  : 1;  /*!< [0..0] Transmission Start Request 0                                       */
            __IOM uint32_t TSR1  : 1;  /*!< [1..1] Transmission Start Request 1                                       */
            __IOM uint32_t TSR2  : 1;  /*!< [2..2] Transmission Start Request 2                                       */
            __IOM uint32_t TSR3  : 1;  /*!< [3..3] Transmission Start Request 3                                       */
            __IOM uint32_t TSR4  : 1;  /*!< [4..4] Transmission Start Request 4                                       */
            __IOM uint32_t TSR5  : 1;  /*!< [5..5] Transmission Start Request 5                                       */
            __IOM uint32_t TSR6  : 1;  /*!< [6..6] Transmission Start Request 6                                       */
            __IOM uint32_t TSR7  : 1;  /*!< [7..7] Transmission Start Request 7                                       */
            __IOM uint32_t TSR8  : 1;  /*!< [8..8] Transmission Start Request 8                                       */
            __IOM uint32_t TSR9  : 1;  /*!< [9..9] Transmission Start Request 9                                       */
            __IOM uint32_t TSR10 : 1;  /*!< [10..10] Transmission Start Request 10                                    */
            __IOM uint32_t TSR11 : 1;  /*!< [11..11] Transmission Start Request 11                                    */
            __IOM uint32_t TSR12 : 1;  /*!< [12..12] Transmission Start Request 12                                    */
            __IOM uint32_t TSR13 : 1;  /*!< [13..13] Transmission Start Request 13                                    */
            __IOM uint32_t TSR14 : 1;  /*!< [14..14] Transmission Start Request 14                                    */
            __IOM uint32_t TSR15 : 1;  /*!< [15..15] Transmission Start Request 15                                    */
            __IOM uint32_t TSR16 : 1;  /*!< [16..16] Transmission Start Request 16                                    */
            __IOM uint32_t TSR17 : 1;  /*!< [17..17] Transmission Start Request 17                                    */
            __IOM uint32_t TSR18 : 1;  /*!< [18..18] Transmission Start Request 18                                    */
            __IOM uint32_t TSR19 : 1;  /*!< [19..19] Transmission Start Request 19                                    */
            __IOM uint32_t TSR20 : 1;  /*!< [20..20] Transmission Start Request 20                                    */
            __IOM uint32_t TSR21 : 1;  /*!< [21..21] Transmission Start Request 21                                    */
            __IOM uint32_t TSR22 : 1;  /*!< [22..22] Transmission Start Request 22                                    */
            __IOM uint32_t TSR23 : 1;  /*!< [23..23] Transmission Start Request 23                                    */
            __IOM uint32_t TSR24 : 1;  /*!< [24..24] Transmission Start Request 24                                    */
            __IOM uint32_t TSR25 : 1;  /*!< [25..25] Transmission Start Request 25                                    */
            __IOM uint32_t TSR26 : 1;  /*!< [26..26] Transmission Start Request 26                                    */
            __IOM uint32_t TSR27 : 1;  /*!< [27..27] Transmission Start Request 27                                    */
            __IOM uint32_t TSR28 : 1;  /*!< [28..28] Transmission Start Request 28                                    */
            __IOM uint32_t TSR29 : 1;  /*!< [29..29] Transmission Start Request 29                                    */
            __IOM uint32_t TSR30 : 1;  /*!< [30..30] Transmission Start Request 30                                    */
            __IOM uint32_t TSR31 : 1;  /*!< [31..31] Transmission Start Request 31                                    */
#endif
        } GWTRC0_b;
    };

    union
    {
        __IOM uint32_t GWTRC1;         /*!< (@ 0x00000204) Transmission Request Configuration Register 1              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t TSR63 : 1;  /*!< [31..31] Transmission Start Request 63                                    */
            __IOM uint32_t TSR62 : 1;  /*!< [30..30] Transmission Start Request 62                                    */
            __IOM uint32_t TSR61 : 1;  /*!< [29..29] Transmission Start Request 61                                    */
            __IOM uint32_t TSR60 : 1;  /*!< [28..28] Transmission Start Request 60                                    */
            __IOM uint32_t TSR59 : 1;  /*!< [27..27] Transmission Start Request 59                                    */
            __IOM uint32_t TSR58 : 1;  /*!< [26..26] Transmission Start Request 58                                    */
            __IOM uint32_t TSR57 : 1;  /*!< [25..25] Transmission Start Request 57                                    */
            __IOM uint32_t TSR56 : 1;  /*!< [24..24] Transmission Start Request 56                                    */
            __IOM uint32_t TSR55 : 1;  /*!< [23..23] Transmission Start Request 55                                    */
            __IOM uint32_t TSR54 : 1;  /*!< [22..22] Transmission Start Request 54                                    */
            __IOM uint32_t TSR53 : 1;  /*!< [21..21] Transmission Start Request 53                                    */
            __IOM uint32_t TSR52 : 1;  /*!< [20..20] Transmission Start Request 52                                    */
            __IOM uint32_t TSR51 : 1;  /*!< [19..19] Transmission Start Request 51                                    */
            __IOM uint32_t TSR50 : 1;  /*!< [18..18] Transmission Start Request 50                                    */
            __IOM uint32_t TSR49 : 1;  /*!< [17..17] Transmission Start Request 49                                    */
            __IOM uint32_t TSR48 : 1;  /*!< [16..16] Transmission Start Request 48                                    */
            __IOM uint32_t TSR47 : 1;  /*!< [15..15] Transmission Start Request 47                                    */
            __IOM uint32_t TSR46 : 1;  /*!< [14..14] Transmission Start Request 46                                    */
            __IOM uint32_t TSR45 : 1;  /*!< [13..13] Transmission Start Request 45                                    */
            __IOM uint32_t TSR44 : 1;  /*!< [12..12] Transmission Start Request 44                                    */
            __IOM uint32_t TSR43 : 1;  /*!< [11..11] Transmission Start Request 43                                    */
            __IOM uint32_t TSR42 : 1;  /*!< [10..10] Transmission Start Request 42                                    */
            __IOM uint32_t TSR41 : 1;  /*!< [9..9] Transmission Start Request 41                                      */
            __IOM uint32_t TSR40 : 1;  /*!< [8..8] Transmission Start Request 40                                      */
            __IOM uint32_t TSR39 : 1;  /*!< [7..7] Transmission Start Request 39                                      */
            __IOM uint32_t TSR38 : 1;  /*!< [6..6] Transmission Start Request 38                                      */
            __IOM uint32_t TSR37 : 1;  /*!< [5..5] Transmission Start Request 37                                      */
            __IOM uint32_t TSR36 : 1;  /*!< [4..4] Transmission Start Request 36                                      */
            __IOM uint32_t TSR35 : 1;  /*!< [3..3] Transmission Start Request 35                                      */
            __IOM uint32_t TSR34 : 1;  /*!< [2..2] Transmission Start Request 34                                      */
            __IOM uint32_t TSR33 : 1;  /*!< [1..1] Transmission Start Request 33                                      */
            __IOM uint32_t TSR32 : 1;  /*!< [0..0] Transmission Start Request 32                                      */
#else
            __IOM uint32_t TSR32 : 1;  /*!< [0..0] Transmission Start Request 32                                      */
            __IOM uint32_t TSR33 : 1;  /*!< [1..1] Transmission Start Request 33                                      */
            __IOM uint32_t TSR34 : 1;  /*!< [2..2] Transmission Start Request 34                                      */
            __IOM uint32_t TSR35 : 1;  /*!< [3..3] Transmission Start Request 35                                      */
            __IOM uint32_t TSR36 : 1;  /*!< [4..4] Transmission Start Request 36                                      */
            __IOM uint32_t TSR37 : 1;  /*!< [5..5] Transmission Start Request 37                                      */
            __IOM uint32_t TSR38 : 1;  /*!< [6..6] Transmission Start Request 38                                      */
            __IOM uint32_t TSR39 : 1;  /*!< [7..7] Transmission Start Request 39                                      */
            __IOM uint32_t TSR40 : 1;  /*!< [8..8] Transmission Start Request 40                                      */
            __IOM uint32_t TSR41 : 1;  /*!< [9..9] Transmission Start Request 41                                      */
            __IOM uint32_t TSR42 : 1;  /*!< [10..10] Transmission Start Request 42                                    */
            __IOM uint32_t TSR43 : 1;  /*!< [11..11] Transmission Start Request 43                                    */
            __IOM uint32_t TSR44 : 1;  /*!< [12..12] Transmission Start Request 44                                    */
            __IOM uint32_t TSR45 : 1;  /*!< [13..13] Transmission Start Request 45                                    */
            __IOM uint32_t TSR46 : 1;  /*!< [14..14] Transmission Start Request 46                                    */
            __IOM uint32_t TSR47 : 1;  /*!< [15..15] Transmission Start Request 47                                    */
            __IOM uint32_t TSR48 : 1;  /*!< [16..16] Transmission Start Request 48                                    */
            __IOM uint32_t TSR49 : 1;  /*!< [17..17] Transmission Start Request 49                                    */
            __IOM uint32_t TSR50 : 1;  /*!< [18..18] Transmission Start Request 50                                    */
            __IOM uint32_t TSR51 : 1;  /*!< [19..19] Transmission Start Request 51                                    */
            __IOM uint32_t TSR52 : 1;  /*!< [20..20] Transmission Start Request 52                                    */
            __IOM uint32_t TSR53 : 1;  /*!< [21..21] Transmission Start Request 53                                    */
            __IOM uint32_t TSR54 : 1;  /*!< [22..22] Transmission Start Request 54                                    */
            __IOM uint32_t TSR55 : 1;  /*!< [23..23] Transmission Start Request 55                                    */
            __IOM uint32_t TSR56 : 1;  /*!< [24..24] Transmission Start Request 56                                    */
            __IOM uint32_t TSR57 : 1;  /*!< [25..25] Transmission Start Request 57                                    */
            __IOM uint32_t TSR58 : 1;  /*!< [26..26] Transmission Start Request 58                                    */
            __IOM uint32_t TSR59 : 1;  /*!< [27..27] Transmission Start Request 59                                    */
            __IOM uint32_t TSR60 : 1;  /*!< [28..28] Transmission Start Request 60                                    */
            __IOM uint32_t TSR61 : 1;  /*!< [29..29] Transmission Start Request 61                                    */
            __IOM uint32_t TSR62 : 1;  /*!< [30..30] Transmission Start Request 62                                    */
            __IOM uint32_t TSR63 : 1;  /*!< [31..31] Transmission Start Request 63                                    */
#endif
        } GWTRC1_b;
    };
    __IM uint32_t RESERVED11[62];

    union
    {
        __IOM uint32_t GWTPC0;         /*!< (@ 0x00000300) Transmission Pause Configuration Register 0                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IOM uint32_t PPPL7 : 1;  /*!< [7..7] Per Priority Pause Level 7                                         */
            __IOM uint32_t PPPL6 : 1;  /*!< [6..6] Per Priority Pause Level 6                                         */
            __IOM uint32_t PPPL5 : 1;  /*!< [5..5] Per Priority Pause Level 5                                         */
            __IOM uint32_t PPPL4 : 1;  /*!< [4..4] Per Priority Pause Level 4                                         */
            __IOM uint32_t PPPL3 : 1;  /*!< [3..3] Per Priority Pause Level 3                                         */
            __IOM uint32_t PPPL2 : 1;  /*!< [2..2] Per Priority Pause Level 2                                         */
            __IOM uint32_t PPPL1 : 1;  /*!< [1..1] Per Priority Pause Level 1                                         */
            __IOM uint32_t PPPL0 : 1;  /*!< [0..0] Per Priority Pause Level 0                                         */
#else
            __IOM uint32_t PPPL0 : 1;  /*!< [0..0] Per Priority Pause Level 0                                         */
            __IOM uint32_t PPPL1 : 1;  /*!< [1..1] Per Priority Pause Level 1                                         */
            __IOM uint32_t PPPL2 : 1;  /*!< [2..2] Per Priority Pause Level 2                                         */
            __IOM uint32_t PPPL3 : 1;  /*!< [3..3] Per Priority Pause Level 3                                         */
            __IOM uint32_t PPPL4 : 1;  /*!< [4..4] Per Priority Pause Level 4                                         */
            __IOM uint32_t PPPL5 : 1;  /*!< [5..5] Per Priority Pause Level 5                                         */
            __IOM uint32_t PPPL6 : 1;  /*!< [6..6] Per Priority Pause Level 6                                         */
            __IOM uint32_t PPPL7 : 1;  /*!< [7..7] Per Priority Pause Level 7                                         */
            uint32_t             : 24;
#endif
        } GWTPC0_b;
    };

    union
    {
        __IOM uint32_t GWTPC1;         /*!< (@ 0x00000304) Transmission Pause Configuration Register 1                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IOM uint32_t PPPL7 : 1;  /*!< [7..7] Per Priority Pause Level 7                                         */
            __IOM uint32_t PPPL6 : 1;  /*!< [6..6] Per Priority Pause Level 6                                         */
            __IOM uint32_t PPPL5 : 1;  /*!< [5..5] Per Priority Pause Level 5                                         */
            __IOM uint32_t PPPL4 : 1;  /*!< [4..4] Per Priority Pause Level 4                                         */
            __IOM uint32_t PPPL3 : 1;  /*!< [3..3] Per Priority Pause Level 3                                         */
            __IOM uint32_t PPPL2 : 1;  /*!< [2..2] Per Priority Pause Level 2                                         */
            __IOM uint32_t PPPL1 : 1;  /*!< [1..1] Per Priority Pause Level 1                                         */
            __IOM uint32_t PPPL0 : 1;  /*!< [0..0] Per Priority Pause Level 0                                         */
#else
            __IOM uint32_t PPPL0 : 1;  /*!< [0..0] Per Priority Pause Level 0                                         */
            __IOM uint32_t PPPL1 : 1;  /*!< [1..1] Per Priority Pause Level 1                                         */
            __IOM uint32_t PPPL2 : 1;  /*!< [2..2] Per Priority Pause Level 2                                         */
            __IOM uint32_t PPPL3 : 1;  /*!< [3..3] Per Priority Pause Level 3                                         */
            __IOM uint32_t PPPL4 : 1;  /*!< [4..4] Per Priority Pause Level 4                                         */
            __IOM uint32_t PPPL5 : 1;  /*!< [5..5] Per Priority Pause Level 5                                         */
            __IOM uint32_t PPPL6 : 1;  /*!< [6..6] Per Priority Pause Level 6                                         */
            __IOM uint32_t PPPL7 : 1;  /*!< [7..7] Per Priority Pause Level 7                                         */
            uint32_t             : 24;
#endif
        } GWTPC1_b;
    };
    __IM uint32_t RESERVED12[30];

    union
    {
        __IOM uint32_t GWARIRM;        /*!< (@ 0x00000380) AXI RAM Initialization Register Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 30;
            __IM uint32_t  ARR   : 1;  /*!< [1..1] AXI RAM Ready                                                      */
            __IOM uint32_t ARIOG : 1;  /*!< [0..0] AXI RAM Initialization Ongoing                                     */
#else
            __IOM uint32_t ARIOG : 1;  /*!< [0..0] AXI RAM Initialization Ongoing                                     */
            __IM uint32_t  ARR   : 1;  /*!< [1..1] AXI RAM Ready                                                      */
            uint32_t             : 30;
#endif
        } GWARIRM_b;
    };
    __IM uint32_t RESERVED13[31];

    union
    {
        __IOM uint32_t GWDCC0;         /*!< (@ 0x00000400) Descriptor Chain 0 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC0_b;
    };

    union
    {
        __IOM uint32_t GWDCC1;         /*!< (@ 0x00000404) Descriptor Chain 1 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC1_b;
    };

    union
    {
        __IOM uint32_t GWDCC2;         /*!< (@ 0x00000408) Descriptor Chain 2 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC2_b;
    };

    union
    {
        __IOM uint32_t GWDCC3;         /*!< (@ 0x0000040C) Descriptor Chain 3 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC3_b;
    };

    union
    {
        __IOM uint32_t GWDCC4;         /*!< (@ 0x00000410) Descriptor Chain 4 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC4_b;
    };

    union
    {
        __IOM uint32_t GWDCC5;         /*!< (@ 0x00000414) Descriptor Chain 5 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC5_b;
    };

    union
    {
        __IOM uint32_t GWDCC6;         /*!< (@ 0x00000418) Descriptor Chain 6 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC6_b;
    };

    union
    {
        __IOM uint32_t GWDCC7;         /*!< (@ 0x0000041C) Descriptor Chain 7 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC7_b;
    };

    union
    {
        __IOM uint32_t GWDCC8;         /*!< (@ 0x00000420) Descriptor Chain 8 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC8_b;
    };

    union
    {
        __IOM uint32_t GWDCC9;         /*!< (@ 0x00000424) Descriptor Chain 9 Configuration Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC9_b;
    };

    union
    {
        __IOM uint32_t GWDCC10;        /*!< (@ 0x00000428) Descriptor Chain 10 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC10_b;
    };

    union
    {
        __IOM uint32_t GWDCC11;        /*!< (@ 0x0000042C) Descriptor Chain 11 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC11_b;
    };

    union
    {
        __IOM uint32_t GWDCC12;        /*!< (@ 0x00000430) Descriptor Chain 12 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC12_b;
    };

    union
    {
        __IOM uint32_t GWDCC13;        /*!< (@ 0x00000434) Descriptor Chain 13 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC13_b;
    };

    union
    {
        __IOM uint32_t GWDCC14;        /*!< (@ 0x00000438) Descriptor Chain 14 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC14_b;
    };

    union
    {
        __IOM uint32_t GWDCC15;        /*!< (@ 0x0000043C) Descriptor Chain 15 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC15_b;
    };

    union
    {
        __IOM uint32_t GWDCC16;        /*!< (@ 0x00000440) Descriptor Chain 16 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC16_b;
    };

    union
    {
        __IOM uint32_t GWDCC17;        /*!< (@ 0x00000444) Descriptor Chain 17 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC17_b;
    };

    union
    {
        __IOM uint32_t GWDCC18;        /*!< (@ 0x00000448) Descriptor Chain 18 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC18_b;
    };

    union
    {
        __IOM uint32_t GWDCC19;        /*!< (@ 0x0000044C) Descriptor Chain 19 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC19_b;
    };

    union
    {
        __IOM uint32_t GWDCC20;        /*!< (@ 0x00000450) Descriptor Chain 20 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC20_b;
    };

    union
    {
        __IOM uint32_t GWDCC21;        /*!< (@ 0x00000454) Descriptor Chain 21 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC21_b;
    };

    union
    {
        __IOM uint32_t GWDCC22;        /*!< (@ 0x00000458) Descriptor Chain 22 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC22_b;
    };

    union
    {
        __IOM uint32_t GWDCC23;        /*!< (@ 0x0000045C) Descriptor Chain 23 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC23_b;
    };

    union
    {
        __IOM uint32_t GWDCC24;        /*!< (@ 0x00000460) Descriptor Chain 24 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC24_b;
    };

    union
    {
        __IOM uint32_t GWDCC25;        /*!< (@ 0x00000464) Descriptor Chain 25 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC25_b;
    };

    union
    {
        __IOM uint32_t GWDCC26;        /*!< (@ 0x00000468) Descriptor Chain 26 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC26_b;
    };

    union
    {
        __IOM uint32_t GWDCC27;        /*!< (@ 0x0000046C) Descriptor Chain 27 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC27_b;
    };

    union
    {
        __IOM uint32_t GWDCC28;        /*!< (@ 0x00000470) Descriptor Chain 28 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC28_b;
    };

    union
    {
        __IOM uint32_t GWDCC29;        /*!< (@ 0x00000474) Descriptor Chain 29 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC29_b;
    };

    union
    {
        __IOM uint32_t GWDCC30;        /*!< (@ 0x00000478) Descriptor Chain 30 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC30_b;
    };

    union
    {
        __IOM uint32_t GWDCC31;        /*!< (@ 0x0000047C) Descriptor Chain 31 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC31_b;
    };

    union
    {
        __IOM uint32_t GWDCC32;        /*!< (@ 0x00000480) Descriptor Chain 32 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC32_b;
    };

    union
    {
        __IOM uint32_t GWDCC33;        /*!< (@ 0x00000484) Descriptor Chain 33 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC33_b;
    };

    union
    {
        __IOM uint32_t GWDCC34;        /*!< (@ 0x00000488) Descriptor Chain 34 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC34_b;
    };

    union
    {
        __IOM uint32_t GWDCC35;        /*!< (@ 0x0000048C) Descriptor Chain 35 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC35_b;
    };

    union
    {
        __IOM uint32_t GWDCC36;        /*!< (@ 0x00000490) Descriptor Chain 36 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC36_b;
    };

    union
    {
        __IOM uint32_t GWDCC37;        /*!< (@ 0x00000494) Descriptor Chain 37 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC37_b;
    };

    union
    {
        __IOM uint32_t GWDCC38;        /*!< (@ 0x00000498) Descriptor Chain 38 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC38_b;
    };

    union
    {
        __IOM uint32_t GWDCC39;        /*!< (@ 0x0000049C) Descriptor Chain 39 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC39_b;
    };

    union
    {
        __IOM uint32_t GWDCC40;        /*!< (@ 0x000004A0) Descriptor Chain 40 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC40_b;
    };

    union
    {
        __IOM uint32_t GWDCC41;        /*!< (@ 0x000004A4) Descriptor Chain 41 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC41_b;
    };

    union
    {
        __IOM uint32_t GWDCC42;        /*!< (@ 0x000004A8) Descriptor Chain 42 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC42_b;
    };

    union
    {
        __IOM uint32_t GWDCC43;        /*!< (@ 0x000004AC) Descriptor Chain 43 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC43_b;
    };

    union
    {
        __IOM uint32_t GWDCC44;        /*!< (@ 0x000004B0) Descriptor Chain 44 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC44_b;
    };

    union
    {
        __IOM uint32_t GWDCC45;        /*!< (@ 0x000004B4) Descriptor Chain 45 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC45_b;
    };

    union
    {
        __IOM uint32_t GWDCC46;        /*!< (@ 0x000004B8) Descriptor Chain 46 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC46_b;
    };

    union
    {
        __IOM uint32_t GWDCC47;        /*!< (@ 0x000004BC) Descriptor Chain 47 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC47_b;
    };

    union
    {
        __IOM uint32_t GWDCC48;        /*!< (@ 0x000004C0) Descriptor Chain 48 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC48_b;
    };

    union
    {
        __IOM uint32_t GWDCC49;        /*!< (@ 0x000004C4) Descriptor Chain 49 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC49_b;
    };

    union
    {
        __IOM uint32_t GWDCC50;        /*!< (@ 0x000004C8) Descriptor Chain 50 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC50_b;
    };

    union
    {
        __IOM uint32_t GWDCC51;        /*!< (@ 0x000004CC) Descriptor Chain 51 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC51_b;
    };

    union
    {
        __IOM uint32_t GWDCC52;        /*!< (@ 0x000004D0) Descriptor Chain 52 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC52_b;
    };

    union
    {
        __IOM uint32_t GWDCC53;        /*!< (@ 0x000004D4) Descriptor Chain 53 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC53_b;
    };

    union
    {
        __IOM uint32_t GWDCC54;        /*!< (@ 0x000004D8) Descriptor Chain 54 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC54_b;
    };

    union
    {
        __IOM uint32_t GWDCC55;        /*!< (@ 0x000004DC) Descriptor Chain 55 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC55_b;
    };

    union
    {
        __IOM uint32_t GWDCC56;        /*!< (@ 0x000004E0) Descriptor Chain 56 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC56_b;
    };

    union
    {
        __IOM uint32_t GWDCC57;        /*!< (@ 0x000004E4) Descriptor Chain 57 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC57_b;
    };

    union
    {
        __IOM uint32_t GWDCC58;        /*!< (@ 0x000004E8) Descriptor Chain 58 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC58_b;
    };

    union
    {
        __IOM uint32_t GWDCC59;        /*!< (@ 0x000004EC) Descriptor Chain 59 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC59_b;
    };

    union
    {
        __IOM uint32_t GWDCC60;        /*!< (@ 0x000004F0) Descriptor Chain 60 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC60_b;
    };

    union
    {
        __IOM uint32_t GWDCC61;        /*!< (@ 0x000004F4) Descriptor Chain 61 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC61_b;
    };

    union
    {
        __IOM uint32_t GWDCC62;        /*!< (@ 0x000004F8) Descriptor Chain 62 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC62_b;
    };

    union
    {
        __IOM uint32_t GWDCC63;        /*!< (@ 0x000004FC) Descriptor Chain 63 Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 1;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 3;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 5;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 4;
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            uint32_t            : 6;
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
#else
            __IOM uint32_t SM   : 2;   /*!< [1..0] Synchronization Mode                                               */
            uint32_t            : 6;
            __IOM uint32_t EDE  : 1;   /*!< [8..8] Extended Descriptor Enable                                         */
            __IOM uint32_t ETS  : 1;   /*!< [9..9] Enable Timestamp Storage                                           */
            __IOM uint32_t SL   : 1;   /*!< [10..10] Security Level                                                   */
            __IOM uint32_t DQT  : 1;   /*!< [11..11] Descriptor Queue Type                                            */
            uint32_t            : 4;
            __IOM uint32_t DCP  : 3;   /*!< [18..16] Descriptor Chain Priority                                        */
            uint32_t            : 5;
            __IOM uint32_t BALR : 1;   /*!< [24..24] Base Address Load Request                                        */
            uint32_t            : 3;
            __IOM uint32_t OSID : 3;   /*!< [30..28] OS ID                                                            */
            uint32_t            : 1;
#endif
        } GWDCC63_b;
    };
    __IM uint32_t RESERVED14[192];

    union
    {
        __IOM uint32_t GWAARSS;        /*!< (@ 0x00000800) AXI Address RAM Searching Setting Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 26;
            __IOM uint32_t AARA : 6;   /*!< [5..0] AXI Address RAM Address                                            */
#else
            __IOM uint32_t AARA : 6;   /*!< [5..0] AXI Address RAM Address                                            */
            uint32_t            : 26;
#endif
        } GWAARSS_b;
    };

    union
    {
        __IM uint32_t GWAARSR0;        /*!< (@ 0x00000804) AXI Address RAM Searching Result Register 0                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t AARS  : 1;   /*!< [31..31] AXI Address RAM Searching                                        */
            uint32_t            : 23;
            __IM uint32_t ACARU : 8;   /*!< [7..0] AXI Current Address Result Upper Part                              */
#else
            __IM uint32_t ACARU : 8;   /*!< [7..0] AXI Current Address Result Upper Part                              */
            uint32_t            : 23;
            __IM uint32_t AARS  : 1;   /*!< [31..31] AXI Address RAM Searching                                        */
#endif
        } GWAARSR0_b;
    };

    union
    {
        __IM uint32_t GWAARSR1;        /*!< (@ 0x00000808) AXI Address RAM Searching Result Register 1                */

        struct
        {
            __IM uint32_t ACARL : 32;  /*!< [31..0] AXI Current Address Result Lower Part                             */
        } GWAARSR1_b;
    };
    __IM uint32_t RESERVED15[13];

    union
    {
        __IOM uint32_t GWIDAUAS0;      /*!< (@ 0x00000840) Incremental Data Area 0 Used Area Size Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
#else
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
            uint32_t : 8;
#endif
        } GWIDAUAS0_b;
    };

    union
    {
        __IOM uint32_t GWIDAUAS1;      /*!< (@ 0x00000844) Incremental Data Area 1 Used Area Size Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
#else
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
            uint32_t : 8;
#endif
        } GWIDAUAS1_b;
    };

    union
    {
        __IOM uint32_t GWIDAUAS2;      /*!< (@ 0x00000848) Incremental Data Area 2 Used Area Size Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
#else
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
            uint32_t : 8;
#endif
        } GWIDAUAS2_b;
    };

    union
    {
        __IOM uint32_t GWIDAUAS3;      /*!< (@ 0x0000084C) Incremental Data Area 3 Used Area Size Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
#else
            __IOM uint32_t IDAUAS : 24; /*!< [23..0] Incremental Data Area Used Size of RX Descriptor Chain
                                         *   i                                                                         */
            uint32_t : 8;
#endif
        } GWIDAUAS3_b;
    };
    __IM uint32_t RESERVED16[12];

    union
    {
        __IM uint32_t GWIDASM0;        /*!< (@ 0x00000880) Incremental Data Area 0 Size Monitoring Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 8;
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
#else
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
            uint32_t           : 8;
#endif
        } GWIDASM0_b;
    };

    union
    {
        __IM uint32_t GWIDASM1;        /*!< (@ 0x00000884) Incremental Data Area 1 Size Monitoring Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 8;
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
#else
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
            uint32_t           : 8;
#endif
        } GWIDASM1_b;
    };

    union
    {
        __IM uint32_t GWIDASM2;        /*!< (@ 0x00000888) Incremental Data Area 2 Size Monitoring Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 8;
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
#else
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
            uint32_t           : 8;
#endif
        } GWIDASM2_b;
    };

    union
    {
        __IM uint32_t GWIDASM3;        /*!< (@ 0x0000088C) Incremental Data Area 3 Size Monitoring Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 8;
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
#else
            __IM uint32_t IDAS : 24;   /*!< [23..0] Incremental Data Area Size of RX Descriptor Chain i               */
            uint32_t           : 8;
#endif
        } GWIDASM3_b;
    };
    __IM uint32_t RESERVED17[28];

    union
    {
        __IM uint32_t GWIDASAM00;      /*!< (@ 0x00000900) Incremental Data Area 0 Start Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDASAM00_b;
    };

    union
    {
        __IM uint32_t GWIDASAM01;      /*!< (@ 0x00000904) Incremental Data Area 0 Start Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDASAL : 32; /*!< [31..0] Incremental Data Area Start Address Lower Part of RX
                                        *   Descriptor Chain i                                                        */
        } GWIDASAM01_b;
    };

    union
    {
        __IM uint32_t GWIDASAM10;      /*!< (@ 0x00000908) Incremental Data Area 1 Start Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDASAM10_b;
    };

    union
    {
        __IM uint32_t GWIDASAM11;      /*!< (@ 0x0000090C) Incremental Data Area 1 Start Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDASAL : 32; /*!< [31..0] Incremental Data Area Start Address Lower Part of RX
                                        *   Descriptor Chain i                                                        */
        } GWIDASAM11_b;
    };

    union
    {
        __IM uint32_t GWIDASAM20;      /*!< (@ 0x00000910) Incremental Data Area 2 Start Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDASAM20_b;
    };

    union
    {
        __IM uint32_t GWIDASAM21;      /*!< (@ 0x00000914) Incremental Data Area 2 Start Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDASAL : 32; /*!< [31..0] Incremental Data Area Start Address Lower Part of RX
                                        *   Descriptor Chain i                                                        */
        } GWIDASAM21_b;
    };

    union
    {
        __IM uint32_t GWIDASAM30;      /*!< (@ 0x00000918) Incremental Data Area 3 Start Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDASAU : 8;  /*!< [7..0] Incremental Data Area Start Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDASAM30_b;
    };

    union
    {
        __IM uint32_t GWIDASAM31;      /*!< (@ 0x0000091C) Incremental Data Area 3 Start Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDASAL : 32; /*!< [31..0] Incremental Data Area Start Address Lower Part of RX
                                        *   Descriptor Chain i                                                        */
        } GWIDASAM31_b;
    };
    __IM uint32_t RESERVED18[24];

    union
    {
        __IM uint32_t GWIDACAM00;      /*!< (@ 0x00000980) Incremental Data Area 0 Current Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDACAM00_b;
    };

    union
    {
        __IM uint32_t GWIDACAM01;      /*!< (@ 0x00000984) Incremental Data Area 0 Current Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDACAL : 32; /*!< [31..0] Incremental Data Area Current Address Lower Part of
                                        *   RX Descriptor Chain i                                                     */
        } GWIDACAM01_b;
    };

    union
    {
        __IM uint32_t GWIDACAM10;      /*!< (@ 0x00000988) Incremental Data Area 1 Current Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDACAM10_b;
    };

    union
    {
        __IM uint32_t GWIDACAM11;      /*!< (@ 0x0000098C) Incremental Data Area 1 Current Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDACAL : 32; /*!< [31..0] Incremental Data Area Current Address Lower Part of
                                        *   RX Descriptor Chain i                                                     */
        } GWIDACAM11_b;
    };

    union
    {
        __IM uint32_t GWIDACAM20;      /*!< (@ 0x00000990) Incremental Data Area 2 Current Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDACAM20_b;
    };

    union
    {
        __IM uint32_t GWIDACAM21;      /*!< (@ 0x00000994) Incremental Data Area 2 Current Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDACAL : 32; /*!< [31..0] Incremental Data Area Current Address Lower Part of
                                        *   RX Descriptor Chain i                                                     */
        } GWIDACAM21_b;
    };

    union
    {
        __IM uint32_t GWIDACAM30;      /*!< (@ 0x00000998) Incremental Data Area 3 Current Address Monitoring
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 24;
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
#else
            __IM uint32_t IDACAU : 8;  /*!< [7..0] Incremental Data Area Current Address Upper Part of RX
                                        *   Descriptor Chain i                                                        */
            uint32_t : 24;
#endif
        } GWIDACAM30_b;
    };

    union
    {
        __IM uint32_t GWIDACAM31;      /*!< (@ 0x0000099C) Incremental Data Area 3 Current Address Monitoring
                                        *                  Register 1                                                 */

        struct
        {
            __IM uint32_t IDACAL : 32; /*!< [31..0] Incremental Data Area Current Address Lower Part of
                                        *   RX Descriptor Chain i                                                     */
        } GWIDACAM31_b;
    };
    __IM uint32_t RESERVED19[24];

    union
    {
        __IOM uint32_t GWGRLC;         /*!< (@ 0x00000A00) Global Rate Limiter Configuration Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t GRLULRS : 1;  /*!< [17..17] Global Rate Limiter Upper Limit Reached Status Flag              */
            __IOM uint32_t GRLE    : 1;  /*!< [16..16] Global Rate Limiter Enable                                       */
            __IOM uint32_t GRLIV   : 16; /*!< [15..0] Global Rate Limiter Incremental Value                             */
#else
            __IOM uint32_t GRLIV   : 16; /*!< [15..0] Global Rate Limiter Incremental Value                             */
            __IOM uint32_t GRLE    : 1;  /*!< [16..16] Global Rate Limiter Enable                                       */
            __IOM uint32_t GRLULRS : 1;  /*!< [17..17] Global Rate Limiter Upper Limit Reached Status Flag              */
            uint32_t               : 14;
#endif
        } GWGRLC_b;
    };

    union
    {
        __IOM uint32_t GWGRLULC;       /*!< (@ 0x00000A04) Global Rate Limiter Upper Limit Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 8;
            __IOM uint32_t GRLUL : 24; /*!< [23..0] Global Rate Limiter Upper Limit                                   */
#else
            __IOM uint32_t GRLUL : 24; /*!< [23..0] Global Rate Limiter Upper Limit                                   */
            uint32_t             : 8;
#endif
        } GWGRLULC_b;
    };
    __IM uint32_t RESERVED20[30];

    union
    {
        __IOM uint32_t GWRLC0;         /*!< (@ 0x00000A80) Rate Limiter 0 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC0_b;
    };

    union
    {
        __IOM uint32_t GWRLULC0;       /*!< (@ 0x00000A84) Rate Limiter 0 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC0_b;
    };

    union
    {
        __IOM uint32_t GWRLC1;         /*!< (@ 0x00000A88) Rate Limiter 1 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC1_b;
    };

    union
    {
        __IOM uint32_t GWRLULC1;       /*!< (@ 0x00000A8C) Rate Limiter 1 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC1_b;
    };

    union
    {
        __IOM uint32_t GWRLC2;         /*!< (@ 0x00000A90) Rate Limiter 2 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC2_b;
    };

    union
    {
        __IOM uint32_t GWRLULC2;       /*!< (@ 0x00000A94) Rate Limiter 2 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC2_b;
    };

    union
    {
        __IOM uint32_t GWRLC3;         /*!< (@ 0x00000A98) Rate Limiter 3 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC3_b;
    };

    union
    {
        __IOM uint32_t GWRLULC3;       /*!< (@ 0x00000A9C) Rate Limiter 3 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC3_b;
    };

    union
    {
        __IOM uint32_t GWRLC4;         /*!< (@ 0x00000AA0) Rate Limiter 4 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC4_b;
    };

    union
    {
        __IOM uint32_t GWRLULC4;       /*!< (@ 0x00000AA4) Rate Limiter 4 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC4_b;
    };

    union
    {
        __IOM uint32_t GWRLC5;         /*!< (@ 0x00000AA8) Rate Limiter 5 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC5_b;
    };

    union
    {
        __IOM uint32_t GWRLULC5;       /*!< (@ 0x00000AAC) Rate Limiter 5 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC5_b;
    };

    union
    {
        __IOM uint32_t GWRLC6;         /*!< (@ 0x00000AB0) Rate Limiter 6 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC6_b;
    };

    union
    {
        __IOM uint32_t GWRLULC6;       /*!< (@ 0x00000AB4) Rate Limiter 6 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC6_b;
    };

    union
    {
        __IOM uint32_t GWRLC7;         /*!< (@ 0x00000AB8) Rate Limiter 7 Configuration Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 4;
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
#else
            __IOM uint32_t RLIV : 12;  /*!< [11..0] Rate Limiter Incremental Value                                    */
            uint32_t            : 4;
            __IOM uint32_t RLE  : 1;   /*!< [16..16] Rate Limiter Enable                                              */
            uint32_t            : 15;
#endif
        } GWRLC7_b;
    };

    union
    {
        __IOM uint32_t GWRLULC7;       /*!< (@ 0x00000ABC) Rate Limiter 7 Upper Limit Configuration Register          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
#else
            __IOM uint32_t RLUL : 24;  /*!< [23..0] Rate Limiter Upper Limit                                          */
            uint32_t            : 8;
#endif
        } GWRLULC7_b;
    };
    __IM uint32_t RESERVED21[48];

    union
    {
        __IOM uint32_t GWIDPC;         /*!< (@ 0x00000B80) Interrupt Delay Prescaler Configuration Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 22;
            __IOM uint32_t IDPV : 10;  /*!< [9..0] Interrupt Delay Prescaler Value                                    */
#else
            __IOM uint32_t IDPV : 10;  /*!< [9..0] Interrupt Delay Prescaler Value                                    */
            uint32_t            : 22;
#endif
        } GWIDPC_b;
    };
    __IM uint32_t RESERVED22[31];

    union
    {
        __IOM uint32_t GWIDC0;         /*!< (@ 0x00000C00) Interrupt Delay Configuration Register 0                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC0_b;
    };

    union
    {
        __IOM uint32_t GWIDC1;         /*!< (@ 0x00000C04) Interrupt Delay Configuration Register 1                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC1_b;
    };

    union
    {
        __IOM uint32_t GWIDC2;         /*!< (@ 0x00000C08) Interrupt Delay Configuration Register 2                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC2_b;
    };

    union
    {
        __IOM uint32_t GWIDC3;         /*!< (@ 0x00000C0C) Interrupt Delay Configuration Register 3                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC3_b;
    };

    union
    {
        __IOM uint32_t GWIDC4;         /*!< (@ 0x00000C10) Interrupt Delay Configuration Register 4                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC4_b;
    };

    union
    {
        __IOM uint32_t GWIDC5;         /*!< (@ 0x00000C14) Interrupt Delay Configuration Register 5                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC5_b;
    };

    union
    {
        __IOM uint32_t GWIDC6;         /*!< (@ 0x00000C18) Interrupt Delay Configuration Register 6                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC6_b;
    };

    union
    {
        __IOM uint32_t GWIDC7;         /*!< (@ 0x00000C1C) Interrupt Delay Configuration Register 7                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC7_b;
    };

    union
    {
        __IOM uint32_t GWIDC8;         /*!< (@ 0x00000C20) Interrupt Delay Configuration Register 8                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC8_b;
    };

    union
    {
        __IOM uint32_t GWIDC9;         /*!< (@ 0x00000C24) Interrupt Delay Configuration Register 9                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC9_b;
    };

    union
    {
        __IOM uint32_t GWIDC10;        /*!< (@ 0x00000C28) Interrupt Delay Configuration Register 10                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC10_b;
    };

    union
    {
        __IOM uint32_t GWIDC11;        /*!< (@ 0x00000C2C) Interrupt Delay Configuration Register 11                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC11_b;
    };

    union
    {
        __IOM uint32_t GWIDC12;        /*!< (@ 0x00000C30) Interrupt Delay Configuration Register 12                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC12_b;
    };

    union
    {
        __IOM uint32_t GWIDC13;        /*!< (@ 0x00000C34) Interrupt Delay Configuration Register 13                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC13_b;
    };

    union
    {
        __IOM uint32_t GWIDC14;        /*!< (@ 0x00000C38) Interrupt Delay Configuration Register 14                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC14_b;
    };

    union
    {
        __IOM uint32_t GWIDC15;        /*!< (@ 0x00000C3C) Interrupt Delay Configuration Register 15                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC15_b;
    };

    union
    {
        __IOM uint32_t GWIDC16;        /*!< (@ 0x00000C40) Interrupt Delay Configuration Register 16                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC16_b;
    };

    union
    {
        __IOM uint32_t GWIDC17;        /*!< (@ 0x00000C44) Interrupt Delay Configuration Register 17                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC17_b;
    };

    union
    {
        __IOM uint32_t GWIDC18;        /*!< (@ 0x00000C48) Interrupt Delay Configuration Register 18                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC18_b;
    };

    union
    {
        __IOM uint32_t GWIDC19;        /*!< (@ 0x00000C4C) Interrupt Delay Configuration Register 19                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC19_b;
    };

    union
    {
        __IOM uint32_t GWIDC20;        /*!< (@ 0x00000C50) Interrupt Delay Configuration Register 20                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC20_b;
    };

    union
    {
        __IOM uint32_t GWIDC21;        /*!< (@ 0x00000C54) Interrupt Delay Configuration Register 21                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC21_b;
    };

    union
    {
        __IOM uint32_t GWIDC22;        /*!< (@ 0x00000C58) Interrupt Delay Configuration Register 22                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC22_b;
    };

    union
    {
        __IOM uint32_t GWIDC23;        /*!< (@ 0x00000C5C) Interrupt Delay Configuration Register 23                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC23_b;
    };

    union
    {
        __IOM uint32_t GWIDC24;        /*!< (@ 0x00000C60) Interrupt Delay Configuration Register 24                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC24_b;
    };

    union
    {
        __IOM uint32_t GWIDC25;        /*!< (@ 0x00000C64) Interrupt Delay Configuration Register 25                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC25_b;
    };

    union
    {
        __IOM uint32_t GWIDC26;        /*!< (@ 0x00000C68) Interrupt Delay Configuration Register 26                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC26_b;
    };

    union
    {
        __IOM uint32_t GWIDC27;        /*!< (@ 0x00000C6C) Interrupt Delay Configuration Register 27                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC27_b;
    };

    union
    {
        __IOM uint32_t GWIDC28;        /*!< (@ 0x00000C70) Interrupt Delay Configuration Register 28                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC28_b;
    };

    union
    {
        __IOM uint32_t GWIDC29;        /*!< (@ 0x00000C74) Interrupt Delay Configuration Register 29                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC29_b;
    };

    union
    {
        __IOM uint32_t GWIDC30;        /*!< (@ 0x00000C78) Interrupt Delay Configuration Register 30                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC30_b;
    };

    union
    {
        __IOM uint32_t GWIDC31;        /*!< (@ 0x00000C7C) Interrupt Delay Configuration Register 31                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC31_b;
    };

    union
    {
        __IOM uint32_t GWIDC32;        /*!< (@ 0x00000C80) Interrupt Delay Configuration Register 32                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC32_b;
    };

    union
    {
        __IOM uint32_t GWIDC33;        /*!< (@ 0x00000C84) Interrupt Delay Configuration Register 33                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC33_b;
    };

    union
    {
        __IOM uint32_t GWIDC34;        /*!< (@ 0x00000C88) Interrupt Delay Configuration Register 34                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC34_b;
    };

    union
    {
        __IOM uint32_t GWIDC35;        /*!< (@ 0x00000C8C) Interrupt Delay Configuration Register 35                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC35_b;
    };

    union
    {
        __IOM uint32_t GWIDC36;        /*!< (@ 0x00000C90) Interrupt Delay Configuration Register 36                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC36_b;
    };

    union
    {
        __IOM uint32_t GWIDC37;        /*!< (@ 0x00000C94) Interrupt Delay Configuration Register 37                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC37_b;
    };

    union
    {
        __IOM uint32_t GWIDC38;        /*!< (@ 0x00000C98) Interrupt Delay Configuration Register 38                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC38_b;
    };

    union
    {
        __IOM uint32_t GWIDC39;        /*!< (@ 0x00000C9C) Interrupt Delay Configuration Register 39                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC39_b;
    };

    union
    {
        __IOM uint32_t GWIDC40;        /*!< (@ 0x00000CA0) Interrupt Delay Configuration Register 40                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC40_b;
    };

    union
    {
        __IOM uint32_t GWIDC41;        /*!< (@ 0x00000CA4) Interrupt Delay Configuration Register 41                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC41_b;
    };

    union
    {
        __IOM uint32_t GWIDC42;        /*!< (@ 0x00000CA8) Interrupt Delay Configuration Register 42                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC42_b;
    };

    union
    {
        __IOM uint32_t GWIDC43;        /*!< (@ 0x00000CAC) Interrupt Delay Configuration Register 43                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC43_b;
    };

    union
    {
        __IOM uint32_t GWIDC44;        /*!< (@ 0x00000CB0) Interrupt Delay Configuration Register 44                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC44_b;
    };

    union
    {
        __IOM uint32_t GWIDC45;        /*!< (@ 0x00000CB4) Interrupt Delay Configuration Register 45                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC45_b;
    };

    union
    {
        __IOM uint32_t GWIDC46;        /*!< (@ 0x00000CB8) Interrupt Delay Configuration Register 46                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC46_b;
    };

    union
    {
        __IOM uint32_t GWIDC47;        /*!< (@ 0x00000CBC) Interrupt Delay Configuration Register 47                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC47_b;
    };

    union
    {
        __IOM uint32_t GWIDC48;        /*!< (@ 0x00000CC0) Interrupt Delay Configuration Register 48                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC48_b;
    };

    union
    {
        __IOM uint32_t GWIDC49;        /*!< (@ 0x00000CC4) Interrupt Delay Configuration Register 49                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC49_b;
    };

    union
    {
        __IOM uint32_t GWIDC50;        /*!< (@ 0x00000CC8) Interrupt Delay Configuration Register 50                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC50_b;
    };

    union
    {
        __IOM uint32_t GWIDC51;        /*!< (@ 0x00000CCC) Interrupt Delay Configuration Register 51                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC51_b;
    };

    union
    {
        __IOM uint32_t GWIDC52;        /*!< (@ 0x00000CD0) Interrupt Delay Configuration Register 52                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC52_b;
    };

    union
    {
        __IOM uint32_t GWIDC53;        /*!< (@ 0x00000CD4) Interrupt Delay Configuration Register 53                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC53_b;
    };

    union
    {
        __IOM uint32_t GWIDC54;        /*!< (@ 0x00000CD8) Interrupt Delay Configuration Register 54                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC54_b;
    };

    union
    {
        __IOM uint32_t GWIDC55;        /*!< (@ 0x00000CDC) Interrupt Delay Configuration Register 55                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC55_b;
    };

    union
    {
        __IOM uint32_t GWIDC56;        /*!< (@ 0x00000CE0) Interrupt Delay Configuration Register 56                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC56_b;
    };

    union
    {
        __IOM uint32_t GWIDC57;        /*!< (@ 0x00000CE4) Interrupt Delay Configuration Register 57                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC57_b;
    };

    union
    {
        __IOM uint32_t GWIDC58;        /*!< (@ 0x00000CE8) Interrupt Delay Configuration Register 58                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC58_b;
    };

    union
    {
        __IOM uint32_t GWIDC59;        /*!< (@ 0x00000CEC) Interrupt Delay Configuration Register 59                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC59_b;
    };

    union
    {
        __IOM uint32_t GWIDC60;        /*!< (@ 0x00000CF0) Interrupt Delay Configuration Register 60                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC60_b;
    };

    union
    {
        __IOM uint32_t GWIDC61;        /*!< (@ 0x00000CF4) Interrupt Delay Configuration Register 61                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC61_b;
    };

    union
    {
        __IOM uint32_t GWIDC62;        /*!< (@ 0x00000CF8) Interrupt Delay Configuration Register 62                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC62_b;
    };

    union
    {
        __IOM uint32_t GWIDC63;        /*!< (@ 0x00000CFC) Interrupt Delay Configuration Register 63                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 20;
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
#else
            __IOM uint32_t IDV : 12;   /*!< [11..0] Interrupt Delay Value                                             */
            uint32_t           : 20;
#endif
        } GWIDC63_b;
    };
    __IM uint32_t RESERVED23[192];

    union
    {
        __IM uint32_t GWRDCN;          /*!< (@ 0x00001000) Received Data Counter Register                             */

        struct
        {
            __IM uint32_t RDN : 32;    /*!< [31..0] Received Data Number                                              */
        } GWRDCN_b;
    };

    union
    {
        __IM uint32_t GWTDCN;          /*!< (@ 0x00001004) Transmitted Data Counter Register                          */

        struct
        {
            __IM uint32_t TDN : 32;    /*!< [31..0] Transmitted Data Number                                           */
        } GWTDCN_b;
    };

    union
    {
        __IM uint32_t GWTSCN;          /*!< (@ 0x00001008) Timestamp Counter Register                                 */

        struct
        {
            __IM uint32_t TN : 32;     /*!< [31..0] Timestamp Number                                                  */
        } GWTSCN_b;
    };

    union
    {
        __IM uint32_t GWTSOVFECN;      /*!< (@ 0x0000100C) Timestamp Overflow Error Counter Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 16;
            __IM uint32_t TSOVFEN : 16; /*!< [15..0] Timestamp Overflow Error Number                                   */
#else
            __IM uint32_t TSOVFEN : 16; /*!< [15..0] Timestamp Overflow Error Number                                   */
            uint32_t              : 16;
#endif
        } GWTSOVFECN_b;
    };

    union
    {
        __IM uint32_t GWUSMFSECN;      /*!< (@ 0x00001010) Under Minimum Frame Size Error Counter Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 16;
            __IM uint32_t USMFSEN : 16; /*!< [15..0] Under Minimum Frame Size Error Number                             */
#else
            __IM uint32_t USMFSEN : 16; /*!< [15..0] Under Minimum Frame Size Error Number                             */
            uint32_t              : 16;
#endif
        } GWUSMFSECN_b;
    };

    union
    {
        __IM uint32_t GWTFECN;         /*!< (@ 0x00001014) TAG Filtering Error Counter Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t TFEN : 16;   /*!< [15..0] TAG Filtering Error Number                                        */
#else
            __IM uint32_t TFEN : 16;   /*!< [15..0] TAG Filtering Error Number                                        */
            uint32_t           : 16;
#endif
        } GWTFECN_b;
    };

    union
    {
        __IM uint32_t GWSEQECN;        /*!< (@ 0x00001018) Sequence Error Counter Register                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t SEQEN : 16;  /*!< [15..0] Sequence Error Number                                             */
#else
            __IM uint32_t SEQEN : 16;  /*!< [15..0] Sequence Error Number                                             */
            uint32_t            : 16;
#endif
        } GWSEQECN_b;
    };
    __IM uint32_t RESERVED24;

    union
    {
        __IM uint32_t GWTXDNECN;       /*!< (@ 0x00001020) TX Descriptor Number Error Counter Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 16;
            __IM uint32_t TXDNEN : 16; /*!< [15..0] TX Descriptor Number Error Number                                 */
#else
            __IM uint32_t TXDNEN : 16; /*!< [15..0] TX Descriptor Number Error Number                                 */
            uint32_t             : 16;
#endif
        } GWTXDNECN_b;
    };

    union
    {
        __IM uint32_t GWFSECN;         /*!< (@ 0x00001024) Frame Size Error Counter Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t FSEN : 16;   /*!< [15..0] Frame Size Error Number                                           */
#else
            __IM uint32_t FSEN : 16;   /*!< [15..0] Frame Size Error Number                                           */
            uint32_t           : 16;
#endif
        } GWFSECN_b;
    };

    union
    {
        __IM uint32_t GWTDFECN;        /*!< (@ 0x00001028) Timestamp Descriptor Full Error Counter Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t TDFEN : 16;  /*!< [15..0] Timestamp Descriptor Full Error Number                            */
#else
            __IM uint32_t TDFEN : 16;  /*!< [15..0] Timestamp Descriptor Full Error Number                            */
            uint32_t            : 16;
#endif
        } GWTDFECN_b;
    };

    union
    {
        __IM uint32_t GWTSDNECN;       /*!< (@ 0x0000102C) Timestamp Descriptor Number Error Counter Register         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 16;
            __IM uint32_t TSDNEN : 16; /*!< [15..0] Timestamp Descriptor Number Error Number                          */
#else
            __IM uint32_t TSDNEN : 16; /*!< [15..0] Timestamp Descriptor Number Error Number                          */
            uint32_t             : 16;
#endif
        } GWTSDNECN_b;
    };

    union
    {
        __IM uint32_t GWDQOECN;        /*!< (@ 0x00001030) Descriptor Queue Overflow Error Counter Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t DQOEN : 16;  /*!< [15..0] Descriptor Queue Overflow Error Number                            */
#else
            __IM uint32_t DQOEN : 16;  /*!< [15..0] Descriptor Queue Overflow Error Number                            */
            uint32_t            : 16;
#endif
        } GWDQOECN_b;
    };

    union
    {
        __IM uint32_t GWDQSECN;        /*!< (@ 0x00001034) Descriptor Queue Security Error Counter Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t DQSEN : 16;  /*!< [15..0] Descriptor Queue Security Error Number                            */
#else
            __IM uint32_t DQSEN : 16;  /*!< [15..0] Descriptor Queue Security Error Number                            */
            uint32_t            : 16;
#endif
        } GWDQSECN_b;
    };

    union
    {
        __IM uint32_t GWDFECN;         /*!< (@ 0x00001038) Descriptor Full Error Counter Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t DFEN : 16;   /*!< [15..0] Descriptor Full Error Number                                      */
#else
            __IM uint32_t DFEN : 16;   /*!< [15..0] Descriptor Full Error Number                                      */
            uint32_t           : 16;
#endif
        } GWDFECN_b;
    };

    union
    {
        __IM uint32_t GWDSECN;         /*!< (@ 0x0000103C) Descriptor Security Error Counter Register                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t DSEN : 16;   /*!< [15..0] Descriptor Security Error Number                                  */
#else
            __IM uint32_t DSEN : 16;   /*!< [15..0] Descriptor Security Error Number                                  */
            uint32_t           : 16;
#endif
        } GWDSECN_b;
    };

    union
    {
        __IM uint32_t GWDSZECN;        /*!< (@ 0x00001040) Data Size Error Counter Register                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t DSZEN : 16;  /*!< [15..0] Data Size Error Number                                            */
#else
            __IM uint32_t DSZEN : 16;  /*!< [15..0] Data Size Error Number                                            */
            uint32_t            : 16;
#endif
        } GWDSZECN_b;
    };

    union
    {
        __IM uint32_t GWDCTECN;        /*!< (@ 0x00001044) Descriptor Chain Type Error Counter Register               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t DCTEN : 16;  /*!< [15..0] Descriptor Chain Type Error Number                                */
#else
            __IM uint32_t DCTEN : 16;  /*!< [15..0] Descriptor Chain Type Error Number                                */
            uint32_t            : 16;
#endif
        } GWDCTECN_b;
    };

    union
    {
        __IM uint32_t GWRXDNECN;       /*!< (@ 0x00001048) RX Descriptor Number Error Counter Register                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 16;
            __IM uint32_t RXDNEN : 16; /*!< [15..0] RX Descriptor Number Error Number                                 */
#else
            __IM uint32_t RXDNEN : 16; /*!< [15..0] RX Descriptor Number Error Number                                 */
            uint32_t             : 16;
#endif
        } GWRXDNECN_b;
    };
    __IM uint32_t RESERVED25[45];

    union
    {
        __IOM uint32_t GWDIS0;         /*!< (@ 0x00001100) Data Interrupt Status Register 0                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DIS31 : 1;  /*!< [31..31] Data 31 Interrupt Status Flag                                    */
            __IOM uint32_t DIS30 : 1;  /*!< [30..30] Data 30 Interrupt Status Flag                                    */
            __IOM uint32_t DIS29 : 1;  /*!< [29..29] Data 29 Interrupt Status Flag                                    */
            __IOM uint32_t DIS28 : 1;  /*!< [28..28] Data 28 Interrupt Status Flag                                    */
            __IOM uint32_t DIS27 : 1;  /*!< [27..27] Data 27 Interrupt Status Flag                                    */
            __IOM uint32_t DIS26 : 1;  /*!< [26..26] Data 26 Interrupt Status Flag                                    */
            __IOM uint32_t DIS25 : 1;  /*!< [25..25] Data 25 Interrupt Status Flag                                    */
            __IOM uint32_t DIS24 : 1;  /*!< [24..24] Data 24 Interrupt Status Flag                                    */
            __IOM uint32_t DIS23 : 1;  /*!< [23..23] Data 23 Interrupt Status Flag                                    */
            __IOM uint32_t DIS22 : 1;  /*!< [22..22] Data 22 Interrupt Status Flag                                    */
            __IOM uint32_t DIS21 : 1;  /*!< [21..21] Data 21 Interrupt Status Flag                                    */
            __IOM uint32_t DIS20 : 1;  /*!< [20..20] Data 20 Interrupt Status Flag                                    */
            __IOM uint32_t DIS19 : 1;  /*!< [19..19] Data 19 Interrupt Status Flag                                    */
            __IOM uint32_t DIS18 : 1;  /*!< [18..18] Data 18 Interrupt Status Flag                                    */
            __IOM uint32_t DIS17 : 1;  /*!< [17..17] Data 17 Interrupt Status Flag                                    */
            __IOM uint32_t DIS16 : 1;  /*!< [16..16] Data 16 Interrupt Status Flag                                    */
            __IOM uint32_t DIS15 : 1;  /*!< [15..15] Data 15 Interrupt Status Flag                                    */
            __IOM uint32_t DIS14 : 1;  /*!< [14..14] Data 14 Interrupt Status Flag                                    */
            __IOM uint32_t DIS13 : 1;  /*!< [13..13] Data 13 Interrupt Status Flag                                    */
            __IOM uint32_t DIS12 : 1;  /*!< [12..12] Data 12 Interrupt Status Flag                                    */
            __IOM uint32_t DIS11 : 1;  /*!< [11..11] Data 11 Interrupt Status Flag                                    */
            __IOM uint32_t DIS10 : 1;  /*!< [10..10] Data 10 Interrupt Status Flag                                    */
            __IOM uint32_t DIS9  : 1;  /*!< [9..9] Data 9 Interrupt Status Flag                                       */
            __IOM uint32_t DIS8  : 1;  /*!< [8..8] Data 8 Interrupt Status Flag                                       */
            __IOM uint32_t DIS7  : 1;  /*!< [7..7] Data 7 Interrupt Status Flag                                       */
            __IOM uint32_t DIS6  : 1;  /*!< [6..6] Data 6 Interrupt Status Flag                                       */
            __IOM uint32_t DIS5  : 1;  /*!< [5..5] Data 5 Interrupt Status Flag                                       */
            __IOM uint32_t DIS4  : 1;  /*!< [4..4] Data 4 Interrupt Status Flag                                       */
            __IOM uint32_t DIS3  : 1;  /*!< [3..3] Data 3 Interrupt Status Flag                                       */
            __IOM uint32_t DIS2  : 1;  /*!< [2..2] Data 2 Interrupt Status Flag                                       */
            __IOM uint32_t DIS1  : 1;  /*!< [1..1] Data 1 Interrupt Status Flag                                       */
            __IOM uint32_t DIS0  : 1;  /*!< [0..0] Data 0 Interrupt Status Flag                                       */
#else
            __IOM uint32_t DIS0  : 1;  /*!< [0..0] Data 0 Interrupt Status Flag                                       */
            __IOM uint32_t DIS1  : 1;  /*!< [1..1] Data 1 Interrupt Status Flag                                       */
            __IOM uint32_t DIS2  : 1;  /*!< [2..2] Data 2 Interrupt Status Flag                                       */
            __IOM uint32_t DIS3  : 1;  /*!< [3..3] Data 3 Interrupt Status Flag                                       */
            __IOM uint32_t DIS4  : 1;  /*!< [4..4] Data 4 Interrupt Status Flag                                       */
            __IOM uint32_t DIS5  : 1;  /*!< [5..5] Data 5 Interrupt Status Flag                                       */
            __IOM uint32_t DIS6  : 1;  /*!< [6..6] Data 6 Interrupt Status Flag                                       */
            __IOM uint32_t DIS7  : 1;  /*!< [7..7] Data 7 Interrupt Status Flag                                       */
            __IOM uint32_t DIS8  : 1;  /*!< [8..8] Data 8 Interrupt Status Flag                                       */
            __IOM uint32_t DIS9  : 1;  /*!< [9..9] Data 9 Interrupt Status Flag                                       */
            __IOM uint32_t DIS10 : 1;  /*!< [10..10] Data 10 Interrupt Status Flag                                    */
            __IOM uint32_t DIS11 : 1;  /*!< [11..11] Data 11 Interrupt Status Flag                                    */
            __IOM uint32_t DIS12 : 1;  /*!< [12..12] Data 12 Interrupt Status Flag                                    */
            __IOM uint32_t DIS13 : 1;  /*!< [13..13] Data 13 Interrupt Status Flag                                    */
            __IOM uint32_t DIS14 : 1;  /*!< [14..14] Data 14 Interrupt Status Flag                                    */
            __IOM uint32_t DIS15 : 1;  /*!< [15..15] Data 15 Interrupt Status Flag                                    */
            __IOM uint32_t DIS16 : 1;  /*!< [16..16] Data 16 Interrupt Status Flag                                    */
            __IOM uint32_t DIS17 : 1;  /*!< [17..17] Data 17 Interrupt Status Flag                                    */
            __IOM uint32_t DIS18 : 1;  /*!< [18..18] Data 18 Interrupt Status Flag                                    */
            __IOM uint32_t DIS19 : 1;  /*!< [19..19] Data 19 Interrupt Status Flag                                    */
            __IOM uint32_t DIS20 : 1;  /*!< [20..20] Data 20 Interrupt Status Flag                                    */
            __IOM uint32_t DIS21 : 1;  /*!< [21..21] Data 21 Interrupt Status Flag                                    */
            __IOM uint32_t DIS22 : 1;  /*!< [22..22] Data 22 Interrupt Status Flag                                    */
            __IOM uint32_t DIS23 : 1;  /*!< [23..23] Data 23 Interrupt Status Flag                                    */
            __IOM uint32_t DIS24 : 1;  /*!< [24..24] Data 24 Interrupt Status Flag                                    */
            __IOM uint32_t DIS25 : 1;  /*!< [25..25] Data 25 Interrupt Status Flag                                    */
            __IOM uint32_t DIS26 : 1;  /*!< [26..26] Data 26 Interrupt Status Flag                                    */
            __IOM uint32_t DIS27 : 1;  /*!< [27..27] Data 27 Interrupt Status Flag                                    */
            __IOM uint32_t DIS28 : 1;  /*!< [28..28] Data 28 Interrupt Status Flag                                    */
            __IOM uint32_t DIS29 : 1;  /*!< [29..29] Data 29 Interrupt Status Flag                                    */
            __IOM uint32_t DIS30 : 1;  /*!< [30..30] Data 30 Interrupt Status Flag                                    */
            __IOM uint32_t DIS31 : 1;  /*!< [31..31] Data 31 Interrupt Status Flag                                    */
#endif
        } GWDIS0_b;
    };

    union
    {
        __IOM uint32_t GWDIE0;         /*!< (@ 0x00001104) Data Interrupt Enable Register 0                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DIE31 : 1;  /*!< [31..31] Data 31 Interrupt Enable                                         */
            __IOM uint32_t DIE30 : 1;  /*!< [30..30] Data 30 Interrupt Enable                                         */
            __IOM uint32_t DIE29 : 1;  /*!< [29..29] Data 29 Interrupt Enable                                         */
            __IOM uint32_t DIE28 : 1;  /*!< [28..28] Data 28 Interrupt Enable                                         */
            __IOM uint32_t DIE27 : 1;  /*!< [27..27] Data 27 Interrupt Enable                                         */
            __IOM uint32_t DIE26 : 1;  /*!< [26..26] Data 26 Interrupt Enable                                         */
            __IOM uint32_t DIE25 : 1;  /*!< [25..25] Data 25 Interrupt Enable                                         */
            __IOM uint32_t DIE24 : 1;  /*!< [24..24] Data 24 Interrupt Enable                                         */
            __IOM uint32_t DIE23 : 1;  /*!< [23..23] Data 23 Interrupt Enable                                         */
            __IOM uint32_t DIE22 : 1;  /*!< [22..22] Data 22 Interrupt Enable                                         */
            __IOM uint32_t DIE21 : 1;  /*!< [21..21] Data 21 Interrupt Enable                                         */
            __IOM uint32_t DIE20 : 1;  /*!< [20..20] Data 20 Interrupt Enable                                         */
            __IOM uint32_t DIE19 : 1;  /*!< [19..19] Data 19 Interrupt Enable                                         */
            __IOM uint32_t DIE18 : 1;  /*!< [18..18] Data 18 Interrupt Enable                                         */
            __IOM uint32_t DIE17 : 1;  /*!< [17..17] Data 17 Interrupt Enable                                         */
            __IOM uint32_t DIE16 : 1;  /*!< [16..16] Data 16 Interrupt Enable                                         */
            __IOM uint32_t DIE15 : 1;  /*!< [15..15] Data 15 Interrupt Enable                                         */
            __IOM uint32_t DIE14 : 1;  /*!< [14..14] Data 14 Interrupt Enable                                         */
            __IOM uint32_t DIE13 : 1;  /*!< [13..13] Data 13 Interrupt Enable                                         */
            __IOM uint32_t DIE12 : 1;  /*!< [12..12] Data 12 Interrupt Enable                                         */
            __IOM uint32_t DIE11 : 1;  /*!< [11..11] Data 11 Interrupt Enable                                         */
            __IOM uint32_t DIE10 : 1;  /*!< [10..10] Data 10 Interrupt Enable                                         */
            __IOM uint32_t DIE9  : 1;  /*!< [9..9] Data 9 Interrupt Enable                                            */
            __IOM uint32_t DIE8  : 1;  /*!< [8..8] Data 8 Interrupt Enable                                            */
            __IOM uint32_t DIE7  : 1;  /*!< [7..7] Data 7 Interrupt Enable                                            */
            __IOM uint32_t DIE6  : 1;  /*!< [6..6] Data 6 Interrupt Enable                                            */
            __IOM uint32_t DIE5  : 1;  /*!< [5..5] Data 5 Interrupt Enable                                            */
            __IOM uint32_t DIE4  : 1;  /*!< [4..4] Data 4 Interrupt Enable                                            */
            __IOM uint32_t DIE3  : 1;  /*!< [3..3] Data 3 Interrupt Enable                                            */
            __IOM uint32_t DIE2  : 1;  /*!< [2..2] Data 2 Interrupt Enable                                            */
            __IOM uint32_t DIE1  : 1;  /*!< [1..1] Data 1 Interrupt Enable                                            */
            __IOM uint32_t DIE0  : 1;  /*!< [0..0] Data 0 Interrupt Enable                                            */
#else
            __IOM uint32_t DIE0  : 1;  /*!< [0..0] Data 0 Interrupt Enable                                            */
            __IOM uint32_t DIE1  : 1;  /*!< [1..1] Data 1 Interrupt Enable                                            */
            __IOM uint32_t DIE2  : 1;  /*!< [2..2] Data 2 Interrupt Enable                                            */
            __IOM uint32_t DIE3  : 1;  /*!< [3..3] Data 3 Interrupt Enable                                            */
            __IOM uint32_t DIE4  : 1;  /*!< [4..4] Data 4 Interrupt Enable                                            */
            __IOM uint32_t DIE5  : 1;  /*!< [5..5] Data 5 Interrupt Enable                                            */
            __IOM uint32_t DIE6  : 1;  /*!< [6..6] Data 6 Interrupt Enable                                            */
            __IOM uint32_t DIE7  : 1;  /*!< [7..7] Data 7 Interrupt Enable                                            */
            __IOM uint32_t DIE8  : 1;  /*!< [8..8] Data 8 Interrupt Enable                                            */
            __IOM uint32_t DIE9  : 1;  /*!< [9..9] Data 9 Interrupt Enable                                            */
            __IOM uint32_t DIE10 : 1;  /*!< [10..10] Data 10 Interrupt Enable                                         */
            __IOM uint32_t DIE11 : 1;  /*!< [11..11] Data 11 Interrupt Enable                                         */
            __IOM uint32_t DIE12 : 1;  /*!< [12..12] Data 12 Interrupt Enable                                         */
            __IOM uint32_t DIE13 : 1;  /*!< [13..13] Data 13 Interrupt Enable                                         */
            __IOM uint32_t DIE14 : 1;  /*!< [14..14] Data 14 Interrupt Enable                                         */
            __IOM uint32_t DIE15 : 1;  /*!< [15..15] Data 15 Interrupt Enable                                         */
            __IOM uint32_t DIE16 : 1;  /*!< [16..16] Data 16 Interrupt Enable                                         */
            __IOM uint32_t DIE17 : 1;  /*!< [17..17] Data 17 Interrupt Enable                                         */
            __IOM uint32_t DIE18 : 1;  /*!< [18..18] Data 18 Interrupt Enable                                         */
            __IOM uint32_t DIE19 : 1;  /*!< [19..19] Data 19 Interrupt Enable                                         */
            __IOM uint32_t DIE20 : 1;  /*!< [20..20] Data 20 Interrupt Enable                                         */
            __IOM uint32_t DIE21 : 1;  /*!< [21..21] Data 21 Interrupt Enable                                         */
            __IOM uint32_t DIE22 : 1;  /*!< [22..22] Data 22 Interrupt Enable                                         */
            __IOM uint32_t DIE23 : 1;  /*!< [23..23] Data 23 Interrupt Enable                                         */
            __IOM uint32_t DIE24 : 1;  /*!< [24..24] Data 24 Interrupt Enable                                         */
            __IOM uint32_t DIE25 : 1;  /*!< [25..25] Data 25 Interrupt Enable                                         */
            __IOM uint32_t DIE26 : 1;  /*!< [26..26] Data 26 Interrupt Enable                                         */
            __IOM uint32_t DIE27 : 1;  /*!< [27..27] Data 27 Interrupt Enable                                         */
            __IOM uint32_t DIE28 : 1;  /*!< [28..28] Data 28 Interrupt Enable                                         */
            __IOM uint32_t DIE29 : 1;  /*!< [29..29] Data 29 Interrupt Enable                                         */
            __IOM uint32_t DIE30 : 1;  /*!< [30..30] Data 30 Interrupt Enable                                         */
            __IOM uint32_t DIE31 : 1;  /*!< [31..31] Data 31 Interrupt Enable                                         */
#endif
        } GWDIE0_b;
    };

    union
    {
        __IOM uint32_t GWDID0;         /*!< (@ 0x00001108) Data Interrupt Disable Register 0                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DID31 : 1;  /*!< [31..31] Data 31 Interrupt Disable                                        */
            __IOM uint32_t DID30 : 1;  /*!< [30..30] Data 30 Interrupt Disable                                        */
            __IOM uint32_t DID29 : 1;  /*!< [29..29] Data 29 Interrupt Disable                                        */
            __IOM uint32_t DID28 : 1;  /*!< [28..28] Data 28 Interrupt Disable                                        */
            __IOM uint32_t DID27 : 1;  /*!< [27..27] Data 27 Interrupt Disable                                        */
            __IOM uint32_t DID26 : 1;  /*!< [26..26] Data 26 Interrupt Disable                                        */
            __IOM uint32_t DID25 : 1;  /*!< [25..25] Data 25 Interrupt Disable                                        */
            __IOM uint32_t DID24 : 1;  /*!< [24..24] Data 24 Interrupt Disable                                        */
            __IOM uint32_t DID23 : 1;  /*!< [23..23] Data 23 Interrupt Disable                                        */
            __IOM uint32_t DID22 : 1;  /*!< [22..22] Data 22 Interrupt Disable                                        */
            __IOM uint32_t DID21 : 1;  /*!< [21..21] Data 21 Interrupt Disable                                        */
            __IOM uint32_t DID20 : 1;  /*!< [20..20] Data 20 Interrupt Disable                                        */
            __IOM uint32_t DID19 : 1;  /*!< [19..19] Data 19 Interrupt Disable                                        */
            __IOM uint32_t DID18 : 1;  /*!< [18..18] Data 18 Interrupt Disable                                        */
            __IOM uint32_t DID17 : 1;  /*!< [17..17] Data 17 Interrupt Disable                                        */
            __IOM uint32_t DID16 : 1;  /*!< [16..16] Data 16 Interrupt Disable                                        */
            __IOM uint32_t DID15 : 1;  /*!< [15..15] Data 15 Interrupt Disable                                        */
            __IOM uint32_t DID14 : 1;  /*!< [14..14] Data 14 Interrupt Disable                                        */
            __IOM uint32_t DID13 : 1;  /*!< [13..13] Data 13 Interrupt Disable                                        */
            __IOM uint32_t DID12 : 1;  /*!< [12..12] Data 12 Interrupt Disable                                        */
            __IOM uint32_t DID11 : 1;  /*!< [11..11] Data 11 Interrupt Disable                                        */
            __IOM uint32_t DID10 : 1;  /*!< [10..10] Data 10 Interrupt Disable                                        */
            __IOM uint32_t DID9  : 1;  /*!< [9..9] Data 9 Interrupt Disable                                           */
            __IOM uint32_t DID8  : 1;  /*!< [8..8] Data 8 Interrupt Disable                                           */
            __IOM uint32_t DID7  : 1;  /*!< [7..7] Data 7 Interrupt Disable                                           */
            __IOM uint32_t DID6  : 1;  /*!< [6..6] Data 6 Interrupt Disable                                           */
            __IOM uint32_t DID5  : 1;  /*!< [5..5] Data 5 Interrupt Disable                                           */
            __IOM uint32_t DID4  : 1;  /*!< [4..4] Data 4 Interrupt Disable                                           */
            __IOM uint32_t DID3  : 1;  /*!< [3..3] Data 3 Interrupt Disable                                           */
            __IOM uint32_t DID2  : 1;  /*!< [2..2] Data 2 Interrupt Disable                                           */
            __IOM uint32_t DID1  : 1;  /*!< [1..1] Data 1 Interrupt Disable                                           */
            __IOM uint32_t DID0  : 1;  /*!< [0..0] Data 0 Interrupt Disable                                           */
#else
            __IOM uint32_t DID0  : 1;  /*!< [0..0] Data 0 Interrupt Disable                                           */
            __IOM uint32_t DID1  : 1;  /*!< [1..1] Data 1 Interrupt Disable                                           */
            __IOM uint32_t DID2  : 1;  /*!< [2..2] Data 2 Interrupt Disable                                           */
            __IOM uint32_t DID3  : 1;  /*!< [3..3] Data 3 Interrupt Disable                                           */
            __IOM uint32_t DID4  : 1;  /*!< [4..4] Data 4 Interrupt Disable                                           */
            __IOM uint32_t DID5  : 1;  /*!< [5..5] Data 5 Interrupt Disable                                           */
            __IOM uint32_t DID6  : 1;  /*!< [6..6] Data 6 Interrupt Disable                                           */
            __IOM uint32_t DID7  : 1;  /*!< [7..7] Data 7 Interrupt Disable                                           */
            __IOM uint32_t DID8  : 1;  /*!< [8..8] Data 8 Interrupt Disable                                           */
            __IOM uint32_t DID9  : 1;  /*!< [9..9] Data 9 Interrupt Disable                                           */
            __IOM uint32_t DID10 : 1;  /*!< [10..10] Data 10 Interrupt Disable                                        */
            __IOM uint32_t DID11 : 1;  /*!< [11..11] Data 11 Interrupt Disable                                        */
            __IOM uint32_t DID12 : 1;  /*!< [12..12] Data 12 Interrupt Disable                                        */
            __IOM uint32_t DID13 : 1;  /*!< [13..13] Data 13 Interrupt Disable                                        */
            __IOM uint32_t DID14 : 1;  /*!< [14..14] Data 14 Interrupt Disable                                        */
            __IOM uint32_t DID15 : 1;  /*!< [15..15] Data 15 Interrupt Disable                                        */
            __IOM uint32_t DID16 : 1;  /*!< [16..16] Data 16 Interrupt Disable                                        */
            __IOM uint32_t DID17 : 1;  /*!< [17..17] Data 17 Interrupt Disable                                        */
            __IOM uint32_t DID18 : 1;  /*!< [18..18] Data 18 Interrupt Disable                                        */
            __IOM uint32_t DID19 : 1;  /*!< [19..19] Data 19 Interrupt Disable                                        */
            __IOM uint32_t DID20 : 1;  /*!< [20..20] Data 20 Interrupt Disable                                        */
            __IOM uint32_t DID21 : 1;  /*!< [21..21] Data 21 Interrupt Disable                                        */
            __IOM uint32_t DID22 : 1;  /*!< [22..22] Data 22 Interrupt Disable                                        */
            __IOM uint32_t DID23 : 1;  /*!< [23..23] Data 23 Interrupt Disable                                        */
            __IOM uint32_t DID24 : 1;  /*!< [24..24] Data 24 Interrupt Disable                                        */
            __IOM uint32_t DID25 : 1;  /*!< [25..25] Data 25 Interrupt Disable                                        */
            __IOM uint32_t DID26 : 1;  /*!< [26..26] Data 26 Interrupt Disable                                        */
            __IOM uint32_t DID27 : 1;  /*!< [27..27] Data 27 Interrupt Disable                                        */
            __IOM uint32_t DID28 : 1;  /*!< [28..28] Data 28 Interrupt Disable                                        */
            __IOM uint32_t DID29 : 1;  /*!< [29..29] Data 29 Interrupt Disable                                        */
            __IOM uint32_t DID30 : 1;  /*!< [30..30] Data 30 Interrupt Disable                                        */
            __IOM uint32_t DID31 : 1;  /*!< [31..31] Data 31 Interrupt Disable                                        */
#endif
        } GWDID0_b;
    };

    union
    {
        __IM uint32_t GWDIDS0;         /*!< (@ 0x0000110C) Data Interrupt Delayed Status Register 0                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t DIDS31 : 1;  /*!< [31..31] Data 31 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS30 : 1;  /*!< [30..30] Data 30 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS29 : 1;  /*!< [29..29] Data 29 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS28 : 1;  /*!< [28..28] Data 28 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS27 : 1;  /*!< [27..27] Data 27 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS26 : 1;  /*!< [26..26] Data 26 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS25 : 1;  /*!< [25..25] Data 25 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS24 : 1;  /*!< [24..24] Data 24 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS23 : 1;  /*!< [23..23] Data 23 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS22 : 1;  /*!< [22..22] Data 22 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS21 : 1;  /*!< [21..21] Data 21 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS20 : 1;  /*!< [20..20] Data 20 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS19 : 1;  /*!< [19..19] Data 19 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS18 : 1;  /*!< [18..18] Data 18 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS17 : 1;  /*!< [17..17] Data 17 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS16 : 1;  /*!< [16..16] Data 16 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS15 : 1;  /*!< [15..15] Data 15 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS14 : 1;  /*!< [14..14] Data 14 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS13 : 1;  /*!< [13..13] Data 13 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS12 : 1;  /*!< [12..12] Data 12 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS11 : 1;  /*!< [11..11] Data 11 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS10 : 1;  /*!< [10..10] Data 10 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS9  : 1;  /*!< [9..9] Data 9 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS8  : 1;  /*!< [8..8] Data 8 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS7  : 1;  /*!< [7..7] Data 7 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS6  : 1;  /*!< [6..6] Data 6 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS5  : 1;  /*!< [5..5] Data 5 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS4  : 1;  /*!< [4..4] Data 4 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS3  : 1;  /*!< [3..3] Data 3 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS2  : 1;  /*!< [2..2] Data 2 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS1  : 1;  /*!< [1..1] Data 1 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS0  : 1;  /*!< [0..0] Data 0 Interrupt Delayed Status Flag                               */
#else
            __IM uint32_t DIDS0  : 1;  /*!< [0..0] Data 0 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS1  : 1;  /*!< [1..1] Data 1 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS2  : 1;  /*!< [2..2] Data 2 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS3  : 1;  /*!< [3..3] Data 3 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS4  : 1;  /*!< [4..4] Data 4 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS5  : 1;  /*!< [5..5] Data 5 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS6  : 1;  /*!< [6..6] Data 6 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS7  : 1;  /*!< [7..7] Data 7 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS8  : 1;  /*!< [8..8] Data 8 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS9  : 1;  /*!< [9..9] Data 9 Interrupt Delayed Status Flag                               */
            __IM uint32_t DIDS10 : 1;  /*!< [10..10] Data 10 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS11 : 1;  /*!< [11..11] Data 11 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS12 : 1;  /*!< [12..12] Data 12 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS13 : 1;  /*!< [13..13] Data 13 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS14 : 1;  /*!< [14..14] Data 14 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS15 : 1;  /*!< [15..15] Data 15 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS16 : 1;  /*!< [16..16] Data 16 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS17 : 1;  /*!< [17..17] Data 17 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS18 : 1;  /*!< [18..18] Data 18 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS19 : 1;  /*!< [19..19] Data 19 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS20 : 1;  /*!< [20..20] Data 20 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS21 : 1;  /*!< [21..21] Data 21 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS22 : 1;  /*!< [22..22] Data 22 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS23 : 1;  /*!< [23..23] Data 23 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS24 : 1;  /*!< [24..24] Data 24 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS25 : 1;  /*!< [25..25] Data 25 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS26 : 1;  /*!< [26..26] Data 26 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS27 : 1;  /*!< [27..27] Data 27 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS28 : 1;  /*!< [28..28] Data 28 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS29 : 1;  /*!< [29..29] Data 29 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS30 : 1;  /*!< [30..30] Data 30 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS31 : 1;  /*!< [31..31] Data 31 Interrupt Delayed Status Flag                            */
#endif
        } GWDIDS0_b;
    };

    union
    {
        __IOM uint32_t GWDIS1;         /*!< (@ 0x00001110) Data Interrupt Status Register 1                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DIS63 : 1;  /*!< [31..31] Data 63 Interrupt Status Flag                                    */
            __IOM uint32_t DIS62 : 1;  /*!< [30..30] Data 62 Interrupt Status Flag                                    */
            __IOM uint32_t DIS61 : 1;  /*!< [29..29] Data 61 Interrupt Status Flag                                    */
            __IOM uint32_t DIS60 : 1;  /*!< [28..28] Data 60 Interrupt Status Flag                                    */
            __IOM uint32_t DIS59 : 1;  /*!< [27..27] Data 59 Interrupt Status Flag                                    */
            __IOM uint32_t DIS58 : 1;  /*!< [26..26] Data 58 Interrupt Status Flag                                    */
            __IOM uint32_t DIS57 : 1;  /*!< [25..25] Data 57 Interrupt Status Flag                                    */
            __IOM uint32_t DIS56 : 1;  /*!< [24..24] Data 56 Interrupt Status Flag                                    */
            __IOM uint32_t DIS55 : 1;  /*!< [23..23] Data 55 Interrupt Status Flag                                    */
            __IOM uint32_t DIS54 : 1;  /*!< [22..22] Data 54 Interrupt Status Flag                                    */
            __IOM uint32_t DIS53 : 1;  /*!< [21..21] Data 53 Interrupt Status Flag                                    */
            __IOM uint32_t DIS52 : 1;  /*!< [20..20] Data 52 Interrupt Status Flag                                    */
            __IOM uint32_t DIS51 : 1;  /*!< [19..19] Data 51 Interrupt Status Flag                                    */
            __IOM uint32_t DIS50 : 1;  /*!< [18..18] Data 50 Interrupt Status Flag                                    */
            __IOM uint32_t DIS49 : 1;  /*!< [17..17] Data 49 Interrupt Status Flag                                    */
            __IOM uint32_t DIS48 : 1;  /*!< [16..16] Data 48 Interrupt Status Flag                                    */
            __IOM uint32_t DIS47 : 1;  /*!< [15..15] Data 47 Interrupt Status Flag                                    */
            __IOM uint32_t DIS46 : 1;  /*!< [14..14] Data 46 Interrupt Status Flag                                    */
            __IOM uint32_t DIS45 : 1;  /*!< [13..13] Data 45 Interrupt Status Flag                                    */
            __IOM uint32_t DIS44 : 1;  /*!< [12..12] Data 44 Interrupt Status Flag                                    */
            __IOM uint32_t DIS43 : 1;  /*!< [11..11] Data 43 Interrupt Status Flag                                    */
            __IOM uint32_t DIS42 : 1;  /*!< [10..10] Data 42 Interrupt Status Flag                                    */
            __IOM uint32_t DIS41 : 1;  /*!< [9..9] Data 41 Interrupt Status Flag                                      */
            __IOM uint32_t DIS40 : 1;  /*!< [8..8] Data 40 Interrupt Status Flag                                      */
            __IOM uint32_t DIS39 : 1;  /*!< [7..7] Data 39 Interrupt Status Flag                                      */
            __IOM uint32_t DIS38 : 1;  /*!< [6..6] Data 38 Interrupt Status Flag                                      */
            __IOM uint32_t DIS37 : 1;  /*!< [5..5] Data 37 Interrupt Status Flag                                      */
            __IOM uint32_t DIS36 : 1;  /*!< [4..4] Data 36 Interrupt Status Flag                                      */
            __IOM uint32_t DIS35 : 1;  /*!< [3..3] Data 35 Interrupt Status Flag                                      */
            __IOM uint32_t DIS34 : 1;  /*!< [2..2] Data 34 Interrupt Status Flag                                      */
            __IOM uint32_t DIS33 : 1;  /*!< [1..1] Data 33 Interrupt Status Flag                                      */
            __IOM uint32_t DIS32 : 1;  /*!< [0..0] Data 32 Interrupt Status Flag                                      */
#else
            __IOM uint32_t DIS32 : 1;  /*!< [0..0] Data 32 Interrupt Status Flag                                      */
            __IOM uint32_t DIS33 : 1;  /*!< [1..1] Data 33 Interrupt Status Flag                                      */
            __IOM uint32_t DIS34 : 1;  /*!< [2..2] Data 34 Interrupt Status Flag                                      */
            __IOM uint32_t DIS35 : 1;  /*!< [3..3] Data 35 Interrupt Status Flag                                      */
            __IOM uint32_t DIS36 : 1;  /*!< [4..4] Data 36 Interrupt Status Flag                                      */
            __IOM uint32_t DIS37 : 1;  /*!< [5..5] Data 37 Interrupt Status Flag                                      */
            __IOM uint32_t DIS38 : 1;  /*!< [6..6] Data 38 Interrupt Status Flag                                      */
            __IOM uint32_t DIS39 : 1;  /*!< [7..7] Data 39 Interrupt Status Flag                                      */
            __IOM uint32_t DIS40 : 1;  /*!< [8..8] Data 40 Interrupt Status Flag                                      */
            __IOM uint32_t DIS41 : 1;  /*!< [9..9] Data 41 Interrupt Status Flag                                      */
            __IOM uint32_t DIS42 : 1;  /*!< [10..10] Data 42 Interrupt Status Flag                                    */
            __IOM uint32_t DIS43 : 1;  /*!< [11..11] Data 43 Interrupt Status Flag                                    */
            __IOM uint32_t DIS44 : 1;  /*!< [12..12] Data 44 Interrupt Status Flag                                    */
            __IOM uint32_t DIS45 : 1;  /*!< [13..13] Data 45 Interrupt Status Flag                                    */
            __IOM uint32_t DIS46 : 1;  /*!< [14..14] Data 46 Interrupt Status Flag                                    */
            __IOM uint32_t DIS47 : 1;  /*!< [15..15] Data 47 Interrupt Status Flag                                    */
            __IOM uint32_t DIS48 : 1;  /*!< [16..16] Data 48 Interrupt Status Flag                                    */
            __IOM uint32_t DIS49 : 1;  /*!< [17..17] Data 49 Interrupt Status Flag                                    */
            __IOM uint32_t DIS50 : 1;  /*!< [18..18] Data 50 Interrupt Status Flag                                    */
            __IOM uint32_t DIS51 : 1;  /*!< [19..19] Data 51 Interrupt Status Flag                                    */
            __IOM uint32_t DIS52 : 1;  /*!< [20..20] Data 52 Interrupt Status Flag                                    */
            __IOM uint32_t DIS53 : 1;  /*!< [21..21] Data 53 Interrupt Status Flag                                    */
            __IOM uint32_t DIS54 : 1;  /*!< [22..22] Data 54 Interrupt Status Flag                                    */
            __IOM uint32_t DIS55 : 1;  /*!< [23..23] Data 55 Interrupt Status Flag                                    */
            __IOM uint32_t DIS56 : 1;  /*!< [24..24] Data 56 Interrupt Status Flag                                    */
            __IOM uint32_t DIS57 : 1;  /*!< [25..25] Data 57 Interrupt Status Flag                                    */
            __IOM uint32_t DIS58 : 1;  /*!< [26..26] Data 58 Interrupt Status Flag                                    */
            __IOM uint32_t DIS59 : 1;  /*!< [27..27] Data 59 Interrupt Status Flag                                    */
            __IOM uint32_t DIS60 : 1;  /*!< [28..28] Data 60 Interrupt Status Flag                                    */
            __IOM uint32_t DIS61 : 1;  /*!< [29..29] Data 61 Interrupt Status Flag                                    */
            __IOM uint32_t DIS62 : 1;  /*!< [30..30] Data 62 Interrupt Status Flag                                    */
            __IOM uint32_t DIS63 : 1;  /*!< [31..31] Data 63 Interrupt Status Flag                                    */
#endif
        } GWDIS1_b;
    };

    union
    {
        __IOM uint32_t GWDIE1;         /*!< (@ 0x00001114) Data Interrupt Enable Register 1                           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DIE63 : 1;  /*!< [31..31] Data 63 Interrupt Enable                                         */
            __IOM uint32_t DIE62 : 1;  /*!< [30..30] Data 62 Interrupt Enable                                         */
            __IOM uint32_t DIE61 : 1;  /*!< [29..29] Data 61 Interrupt Enable                                         */
            __IOM uint32_t DIE60 : 1;  /*!< [28..28] Data 60 Interrupt Enable                                         */
            __IOM uint32_t DIE59 : 1;  /*!< [27..27] Data 59 Interrupt Enable                                         */
            __IOM uint32_t DIE58 : 1;  /*!< [26..26] Data 58 Interrupt Enable                                         */
            __IOM uint32_t DIE57 : 1;  /*!< [25..25] Data 57 Interrupt Enable                                         */
            __IOM uint32_t DIE56 : 1;  /*!< [24..24] Data 56 Interrupt Enable                                         */
            __IOM uint32_t DIE55 : 1;  /*!< [23..23] Data 55 Interrupt Enable                                         */
            __IOM uint32_t DIE54 : 1;  /*!< [22..22] Data 54 Interrupt Enable                                         */
            __IOM uint32_t DIE53 : 1;  /*!< [21..21] Data 53 Interrupt Enable                                         */
            __IOM uint32_t DIE52 : 1;  /*!< [20..20] Data 52 Interrupt Enable                                         */
            __IOM uint32_t DIE51 : 1;  /*!< [19..19] Data 51 Interrupt Enable                                         */
            __IOM uint32_t DIE50 : 1;  /*!< [18..18] Data 50 Interrupt Enable                                         */
            __IOM uint32_t DIE49 : 1;  /*!< [17..17] Data 49 Interrupt Enable                                         */
            __IOM uint32_t DIE48 : 1;  /*!< [16..16] Data 48 Interrupt Enable                                         */
            __IOM uint32_t DIE47 : 1;  /*!< [15..15] Data 47 Interrupt Enable                                         */
            __IOM uint32_t DIE46 : 1;  /*!< [14..14] Data 46 Interrupt Enable                                         */
            __IOM uint32_t DIE45 : 1;  /*!< [13..13] Data 45 Interrupt Enable                                         */
            __IOM uint32_t DIE44 : 1;  /*!< [12..12] Data 44 Interrupt Enable                                         */
            __IOM uint32_t DIE43 : 1;  /*!< [11..11] Data 43 Interrupt Enable                                         */
            __IOM uint32_t DIE42 : 1;  /*!< [10..10] Data 42 Interrupt Enable                                         */
            __IOM uint32_t DIE41 : 1;  /*!< [9..9] Data 41 Interrupt Enable                                           */
            __IOM uint32_t DIE40 : 1;  /*!< [8..8] Data 40 Interrupt Enable                                           */
            __IOM uint32_t DIE39 : 1;  /*!< [7..7] Data 39 Interrupt Enable                                           */
            __IOM uint32_t DIE38 : 1;  /*!< [6..6] Data 38 Interrupt Enable                                           */
            __IOM uint32_t DIE37 : 1;  /*!< [5..5] Data 37 Interrupt Enable                                           */
            __IOM uint32_t DIE36 : 1;  /*!< [4..4] Data 36 Interrupt Enable                                           */
            __IOM uint32_t DIE35 : 1;  /*!< [3..3] Data 35 Interrupt Enable                                           */
            __IOM uint32_t DIE34 : 1;  /*!< [2..2] Data 34 Interrupt Enable                                           */
            __IOM uint32_t DIE33 : 1;  /*!< [1..1] Data 33 Interrupt Enable                                           */
            __IOM uint32_t DIE32 : 1;  /*!< [0..0] Data 32 Interrupt Enable                                           */
#else
            __IOM uint32_t DIE32 : 1;  /*!< [0..0] Data 32 Interrupt Enable                                           */
            __IOM uint32_t DIE33 : 1;  /*!< [1..1] Data 33 Interrupt Enable                                           */
            __IOM uint32_t DIE34 : 1;  /*!< [2..2] Data 34 Interrupt Enable                                           */
            __IOM uint32_t DIE35 : 1;  /*!< [3..3] Data 35 Interrupt Enable                                           */
            __IOM uint32_t DIE36 : 1;  /*!< [4..4] Data 36 Interrupt Enable                                           */
            __IOM uint32_t DIE37 : 1;  /*!< [5..5] Data 37 Interrupt Enable                                           */
            __IOM uint32_t DIE38 : 1;  /*!< [6..6] Data 38 Interrupt Enable                                           */
            __IOM uint32_t DIE39 : 1;  /*!< [7..7] Data 39 Interrupt Enable                                           */
            __IOM uint32_t DIE40 : 1;  /*!< [8..8] Data 40 Interrupt Enable                                           */
            __IOM uint32_t DIE41 : 1;  /*!< [9..9] Data 41 Interrupt Enable                                           */
            __IOM uint32_t DIE42 : 1;  /*!< [10..10] Data 42 Interrupt Enable                                         */
            __IOM uint32_t DIE43 : 1;  /*!< [11..11] Data 43 Interrupt Enable                                         */
            __IOM uint32_t DIE44 : 1;  /*!< [12..12] Data 44 Interrupt Enable                                         */
            __IOM uint32_t DIE45 : 1;  /*!< [13..13] Data 45 Interrupt Enable                                         */
            __IOM uint32_t DIE46 : 1;  /*!< [14..14] Data 46 Interrupt Enable                                         */
            __IOM uint32_t DIE47 : 1;  /*!< [15..15] Data 47 Interrupt Enable                                         */
            __IOM uint32_t DIE48 : 1;  /*!< [16..16] Data 48 Interrupt Enable                                         */
            __IOM uint32_t DIE49 : 1;  /*!< [17..17] Data 49 Interrupt Enable                                         */
            __IOM uint32_t DIE50 : 1;  /*!< [18..18] Data 50 Interrupt Enable                                         */
            __IOM uint32_t DIE51 : 1;  /*!< [19..19] Data 51 Interrupt Enable                                         */
            __IOM uint32_t DIE52 : 1;  /*!< [20..20] Data 52 Interrupt Enable                                         */
            __IOM uint32_t DIE53 : 1;  /*!< [21..21] Data 53 Interrupt Enable                                         */
            __IOM uint32_t DIE54 : 1;  /*!< [22..22] Data 54 Interrupt Enable                                         */
            __IOM uint32_t DIE55 : 1;  /*!< [23..23] Data 55 Interrupt Enable                                         */
            __IOM uint32_t DIE56 : 1;  /*!< [24..24] Data 56 Interrupt Enable                                         */
            __IOM uint32_t DIE57 : 1;  /*!< [25..25] Data 57 Interrupt Enable                                         */
            __IOM uint32_t DIE58 : 1;  /*!< [26..26] Data 58 Interrupt Enable                                         */
            __IOM uint32_t DIE59 : 1;  /*!< [27..27] Data 59 Interrupt Enable                                         */
            __IOM uint32_t DIE60 : 1;  /*!< [28..28] Data 60 Interrupt Enable                                         */
            __IOM uint32_t DIE61 : 1;  /*!< [29..29] Data 61 Interrupt Enable                                         */
            __IOM uint32_t DIE62 : 1;  /*!< [30..30] Data 62 Interrupt Enable                                         */
            __IOM uint32_t DIE63 : 1;  /*!< [31..31] Data 63 Interrupt Enable                                         */
#endif
        } GWDIE1_b;
    };

    union
    {
        __IOM uint32_t GWDID1;         /*!< (@ 0x00001118) Data Interrupt Disable Register 1                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DID63 : 1;  /*!< [31..31] Data 63 Interrupt Disable                                        */
            __IOM uint32_t DID62 : 1;  /*!< [30..30] Data 62 Interrupt Disable                                        */
            __IOM uint32_t DID61 : 1;  /*!< [29..29] Data 61 Interrupt Disable                                        */
            __IOM uint32_t DID60 : 1;  /*!< [28..28] Data 60 Interrupt Disable                                        */
            __IOM uint32_t DID59 : 1;  /*!< [27..27] Data 59 Interrupt Disable                                        */
            __IOM uint32_t DID58 : 1;  /*!< [26..26] Data 58 Interrupt Disable                                        */
            __IOM uint32_t DID57 : 1;  /*!< [25..25] Data 57 Interrupt Disable                                        */
            __IOM uint32_t DID56 : 1;  /*!< [24..24] Data 56 Interrupt Disable                                        */
            __IOM uint32_t DID55 : 1;  /*!< [23..23] Data 55 Interrupt Disable                                        */
            __IOM uint32_t DID54 : 1;  /*!< [22..22] Data 54 Interrupt Disable                                        */
            __IOM uint32_t DID53 : 1;  /*!< [21..21] Data 53 Interrupt Disable                                        */
            __IOM uint32_t DID52 : 1;  /*!< [20..20] Data 52 Interrupt Disable                                        */
            __IOM uint32_t DID51 : 1;  /*!< [19..19] Data 51 Interrupt Disable                                        */
            __IOM uint32_t DID50 : 1;  /*!< [18..18] Data 50 Interrupt Disable                                        */
            __IOM uint32_t DID49 : 1;  /*!< [17..17] Data 49 Interrupt Disable                                        */
            __IOM uint32_t DID48 : 1;  /*!< [16..16] Data 48 Interrupt Disable                                        */
            __IOM uint32_t DID47 : 1;  /*!< [15..15] Data 47 Interrupt Disable                                        */
            __IOM uint32_t DID46 : 1;  /*!< [14..14] Data 46 Interrupt Disable                                        */
            __IOM uint32_t DID45 : 1;  /*!< [13..13] Data 45 Interrupt Disable                                        */
            __IOM uint32_t DID44 : 1;  /*!< [12..12] Data 44 Interrupt Disable                                        */
            __IOM uint32_t DID43 : 1;  /*!< [11..11] Data 43 Interrupt Disable                                        */
            __IOM uint32_t DID42 : 1;  /*!< [10..10] Data 42 Interrupt Disable                                        */
            __IOM uint32_t DID41 : 1;  /*!< [9..9] Data 41 Interrupt Disable                                          */
            __IOM uint32_t DID40 : 1;  /*!< [8..8] Data 40 Interrupt Disable                                          */
            __IOM uint32_t DID39 : 1;  /*!< [7..7] Data 39 Interrupt Disable                                          */
            __IOM uint32_t DID38 : 1;  /*!< [6..6] Data 38 Interrupt Disable                                          */
            __IOM uint32_t DID37 : 1;  /*!< [5..5] Data 37 Interrupt Disable                                          */
            __IOM uint32_t DID36 : 1;  /*!< [4..4] Data 36 Interrupt Disable                                          */
            __IOM uint32_t DID35 : 1;  /*!< [3..3] Data 35 Interrupt Disable                                          */
            __IOM uint32_t DID34 : 1;  /*!< [2..2] Data 34 Interrupt Disable                                          */
            __IOM uint32_t DID33 : 1;  /*!< [1..1] Data 33 Interrupt Disable                                          */
            __IOM uint32_t DID32 : 1;  /*!< [0..0] Data 32 Interrupt Disable                                          */
#else
            __IOM uint32_t DID32 : 1;  /*!< [0..0] Data 32 Interrupt Disable                                          */
            __IOM uint32_t DID33 : 1;  /*!< [1..1] Data 33 Interrupt Disable                                          */
            __IOM uint32_t DID34 : 1;  /*!< [2..2] Data 34 Interrupt Disable                                          */
            __IOM uint32_t DID35 : 1;  /*!< [3..3] Data 35 Interrupt Disable                                          */
            __IOM uint32_t DID36 : 1;  /*!< [4..4] Data 36 Interrupt Disable                                          */
            __IOM uint32_t DID37 : 1;  /*!< [5..5] Data 37 Interrupt Disable                                          */
            __IOM uint32_t DID38 : 1;  /*!< [6..6] Data 38 Interrupt Disable                                          */
            __IOM uint32_t DID39 : 1;  /*!< [7..7] Data 39 Interrupt Disable                                          */
            __IOM uint32_t DID40 : 1;  /*!< [8..8] Data 40 Interrupt Disable                                          */
            __IOM uint32_t DID41 : 1;  /*!< [9..9] Data 41 Interrupt Disable                                          */
            __IOM uint32_t DID42 : 1;  /*!< [10..10] Data 42 Interrupt Disable                                        */
            __IOM uint32_t DID43 : 1;  /*!< [11..11] Data 43 Interrupt Disable                                        */
            __IOM uint32_t DID44 : 1;  /*!< [12..12] Data 44 Interrupt Disable                                        */
            __IOM uint32_t DID45 : 1;  /*!< [13..13] Data 45 Interrupt Disable                                        */
            __IOM uint32_t DID46 : 1;  /*!< [14..14] Data 46 Interrupt Disable                                        */
            __IOM uint32_t DID47 : 1;  /*!< [15..15] Data 47 Interrupt Disable                                        */
            __IOM uint32_t DID48 : 1;  /*!< [16..16] Data 48 Interrupt Disable                                        */
            __IOM uint32_t DID49 : 1;  /*!< [17..17] Data 49 Interrupt Disable                                        */
            __IOM uint32_t DID50 : 1;  /*!< [18..18] Data 50 Interrupt Disable                                        */
            __IOM uint32_t DID51 : 1;  /*!< [19..19] Data 51 Interrupt Disable                                        */
            __IOM uint32_t DID52 : 1;  /*!< [20..20] Data 52 Interrupt Disable                                        */
            __IOM uint32_t DID53 : 1;  /*!< [21..21] Data 53 Interrupt Disable                                        */
            __IOM uint32_t DID54 : 1;  /*!< [22..22] Data 54 Interrupt Disable                                        */
            __IOM uint32_t DID55 : 1;  /*!< [23..23] Data 55 Interrupt Disable                                        */
            __IOM uint32_t DID56 : 1;  /*!< [24..24] Data 56 Interrupt Disable                                        */
            __IOM uint32_t DID57 : 1;  /*!< [25..25] Data 57 Interrupt Disable                                        */
            __IOM uint32_t DID58 : 1;  /*!< [26..26] Data 58 Interrupt Disable                                        */
            __IOM uint32_t DID59 : 1;  /*!< [27..27] Data 59 Interrupt Disable                                        */
            __IOM uint32_t DID60 : 1;  /*!< [28..28] Data 60 Interrupt Disable                                        */
            __IOM uint32_t DID61 : 1;  /*!< [29..29] Data 61 Interrupt Disable                                        */
            __IOM uint32_t DID62 : 1;  /*!< [30..30] Data 62 Interrupt Disable                                        */
            __IOM uint32_t DID63 : 1;  /*!< [31..31] Data 63 Interrupt Disable                                        */
#endif
        } GWDID1_b;
    };

    union
    {
        __IM uint32_t GWDIDS1;         /*!< (@ 0x0000111C) Data Interrupt Delayed Status Register 1                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint32_t DIDS63 : 1;  /*!< [31..31] Data 63 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS62 : 1;  /*!< [30..30] Data 62 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS61 : 1;  /*!< [29..29] Data 61 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS60 : 1;  /*!< [28..28] Data 60 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS59 : 1;  /*!< [27..27] Data 59 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS58 : 1;  /*!< [26..26] Data 58 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS57 : 1;  /*!< [25..25] Data 57 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS56 : 1;  /*!< [24..24] Data 56 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS55 : 1;  /*!< [23..23] Data 55 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS54 : 1;  /*!< [22..22] Data 54 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS53 : 1;  /*!< [21..21] Data 53 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS52 : 1;  /*!< [20..20] Data 52 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS51 : 1;  /*!< [19..19] Data 51 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS50 : 1;  /*!< [18..18] Data 50 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS49 : 1;  /*!< [17..17] Data 49 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS48 : 1;  /*!< [16..16] Data 48 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS47 : 1;  /*!< [15..15] Data 47 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS46 : 1;  /*!< [14..14] Data 46 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS45 : 1;  /*!< [13..13] Data 45 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS44 : 1;  /*!< [12..12] Data 44 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS43 : 1;  /*!< [11..11] Data 43 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS42 : 1;  /*!< [10..10] Data 42 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS41 : 1;  /*!< [9..9] Data 41 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS40 : 1;  /*!< [8..8] Data 40 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS39 : 1;  /*!< [7..7] Data 39 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS38 : 1;  /*!< [6..6] Data 38 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS37 : 1;  /*!< [5..5] Data 37 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS36 : 1;  /*!< [4..4] Data 36 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS35 : 1;  /*!< [3..3] Data 35 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS34 : 1;  /*!< [2..2] Data 34 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS33 : 1;  /*!< [1..1] Data 33 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS32 : 1;  /*!< [0..0] Data 32 Interrupt Delayed Status Flag                              */
#else
            __IM uint32_t DIDS32 : 1;  /*!< [0..0] Data 32 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS33 : 1;  /*!< [1..1] Data 33 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS34 : 1;  /*!< [2..2] Data 34 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS35 : 1;  /*!< [3..3] Data 35 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS36 : 1;  /*!< [4..4] Data 36 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS37 : 1;  /*!< [5..5] Data 37 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS38 : 1;  /*!< [6..6] Data 38 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS39 : 1;  /*!< [7..7] Data 39 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS40 : 1;  /*!< [8..8] Data 40 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS41 : 1;  /*!< [9..9] Data 41 Interrupt Delayed Status Flag                              */
            __IM uint32_t DIDS42 : 1;  /*!< [10..10] Data 42 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS43 : 1;  /*!< [11..11] Data 43 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS44 : 1;  /*!< [12..12] Data 44 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS45 : 1;  /*!< [13..13] Data 45 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS46 : 1;  /*!< [14..14] Data 46 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS47 : 1;  /*!< [15..15] Data 47 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS48 : 1;  /*!< [16..16] Data 48 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS49 : 1;  /*!< [17..17] Data 49 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS50 : 1;  /*!< [18..18] Data 50 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS51 : 1;  /*!< [19..19] Data 51 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS52 : 1;  /*!< [20..20] Data 52 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS53 : 1;  /*!< [21..21] Data 53 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS54 : 1;  /*!< [22..22] Data 54 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS55 : 1;  /*!< [23..23] Data 55 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS56 : 1;  /*!< [24..24] Data 56 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS57 : 1;  /*!< [25..25] Data 57 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS58 : 1;  /*!< [26..26] Data 58 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS59 : 1;  /*!< [27..27] Data 59 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS60 : 1;  /*!< [28..28] Data 60 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS61 : 1;  /*!< [29..29] Data 61 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS62 : 1;  /*!< [30..30] Data 62 Interrupt Delayed Status Flag                            */
            __IM uint32_t DIDS63 : 1;  /*!< [31..31] Data 63 Interrupt Delayed Status Flag                            */
#endif
        } GWDIDS1_b;
    };
    __IM uint32_t RESERVED26[24];

    union
    {
        __IOM uint32_t GWTSDIS;        /*!< (@ 0x00001180) Timestamp Data Interrupt Status Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 30;
            __IOM uint32_t TSDIS1 : 1; /*!< [1..1] Timestamp Data 1 Interrupt Status Flag                             */
            __IOM uint32_t TSDIS0 : 1; /*!< [0..0] Timestamp Data 0 Interrupt Status Flag                             */
#else
            __IOM uint32_t TSDIS0 : 1; /*!< [0..0] Timestamp Data 0 Interrupt Status Flag                             */
            __IOM uint32_t TSDIS1 : 1; /*!< [1..1] Timestamp Data 1 Interrupt Status Flag                             */
            uint32_t              : 30;
#endif
        } GWTSDIS_b;
    };

    union
    {
        __IOM uint32_t GWTSDIE;        /*!< (@ 0x00001184) Timestamp Data Interrupt Enable Register                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 30;
            __IOM uint32_t TSDIE1 : 1; /*!< [1..1] Timestamp Data 1 Interrupt Enable                                  */
            __IOM uint32_t TSDIE0 : 1; /*!< [0..0] Timestamp Data 0 Interrupt Enable                                  */
#else
            __IOM uint32_t TSDIE0 : 1; /*!< [0..0] Timestamp Data 0 Interrupt Enable                                  */
            __IOM uint32_t TSDIE1 : 1; /*!< [1..1] Timestamp Data 1 Interrupt Enable                                  */
            uint32_t              : 30;
#endif
        } GWTSDIE_b;
    };

    union
    {
        __IOM uint32_t GWTSDID;        /*!< (@ 0x00001188) Timestamp Data Interrupt Disable Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 30;
            __IOM uint32_t TSDID1 : 1; /*!< [1..1] Timestamp Data 1 Interrupt Disable                                 */
            __IOM uint32_t TSDID0 : 1; /*!< [0..0] Timestamp Data 0 Interrupt Disable                                 */
#else
            __IOM uint32_t TSDID0 : 1; /*!< [0..0] Timestamp Data 0 Interrupt Disable                                 */
            __IOM uint32_t TSDID1 : 1; /*!< [1..1] Timestamp Data 1 Interrupt Disable                                 */
            uint32_t              : 30;
#endif
        } GWTSDID_b;
    };
    __IM uint32_t RESERVED27;

    union
    {
        __IOM uint32_t GWEIS0;         /*!< (@ 0x00001190) Error Interrupt Status Register 0                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 2;
            __IOM uint32_t TSDNES1 : 1; /*!< [29..29] Timestamp Descriptor 1 Number Error Status Flag                  */
            __IOM uint32_t TSDNES0 : 1; /*!< [28..28] Timestamp Descriptor 0 Number Error Status Flag                  */
            uint32_t               : 2;
            __IOM uint32_t TDFES1  : 1; /*!< [25..25] Timestamp Descriptor 1 Full Error Status Flag                    */
            __IOM uint32_t TDFES0  : 1; /*!< [24..24] Timestamp Descriptor 0 Full Error Status Flag                    */
            __IOM uint32_t FSES7   : 1; /*!< [23..23] Frame Size Error Status Flag 7                                   */
            __IOM uint32_t FSES6   : 1; /*!< [22..22] Frame Size Error Status Flag 6                                   */
            __IOM uint32_t FSES5   : 1; /*!< [21..21] Frame Size Error Status Flag 5                                   */
            __IOM uint32_t FSES4   : 1; /*!< [20..20] Frame Size Error Status Flag 4                                   */
            __IOM uint32_t FSES3   : 1; /*!< [19..19] Frame Size Error Status Flag 3                                   */
            __IOM uint32_t FSES2   : 1; /*!< [18..18] Frame Size Error Status Flag 2                                   */
            __IOM uint32_t FSES1   : 1; /*!< [17..17] Frame Size Error Status Flag 1                                   */
            __IOM uint32_t FSES0   : 1; /*!< [16..16] Frame Size Error Status Flag 0                                   */
            __IOM uint32_t TSHES   : 1; /*!< [15..15] Timestamp Hardware Error Status Flag                             */
            __IOM uint32_t TXDNES  : 1; /*!< [14..14] TX Descriptor Number Error Status Flag                           */
            uint32_t               : 1;
            __IOM uint32_t SEQES   : 1; /*!< [12..12] Sequence Error Status Flag                                       */
            __IOM uint32_t TFES    : 1; /*!< [11..11] TAG Filtering Error Status Flag                                  */
            __IOM uint32_t USMFSES : 1; /*!< [10..10] Under Minimum Frame Size Error Status Flag                       */
            __IOM uint32_t TSOVFES : 1; /*!< [9..9] Timestamp Overflow Error Status Flag                               */
            uint32_t               : 8;
            __IOM uint32_t AES     : 1; /*!< [0..0] AXI Error Status Flag                                              */
#else
            __IOM uint32_t AES     : 1; /*!< [0..0] AXI Error Status Flag                                              */
            uint32_t               : 8;
            __IOM uint32_t TSOVFES : 1; /*!< [9..9] Timestamp Overflow Error Status Flag                               */
            __IOM uint32_t USMFSES : 1; /*!< [10..10] Under Minimum Frame Size Error Status Flag                       */
            __IOM uint32_t TFES    : 1; /*!< [11..11] TAG Filtering Error Status Flag                                  */
            __IOM uint32_t SEQES   : 1; /*!< [12..12] Sequence Error Status Flag                                       */
            uint32_t               : 1;
            __IOM uint32_t TXDNES  : 1; /*!< [14..14] TX Descriptor Number Error Status Flag                           */
            __IOM uint32_t TSHES   : 1; /*!< [15..15] Timestamp Hardware Error Status Flag                             */
            __IOM uint32_t FSES0   : 1; /*!< [16..16] Frame Size Error Status Flag 0                                   */
            __IOM uint32_t FSES1   : 1; /*!< [17..17] Frame Size Error Status Flag 1                                   */
            __IOM uint32_t FSES2   : 1; /*!< [18..18] Frame Size Error Status Flag 2                                   */
            __IOM uint32_t FSES3   : 1; /*!< [19..19] Frame Size Error Status Flag 3                                   */
            __IOM uint32_t FSES4   : 1; /*!< [20..20] Frame Size Error Status Flag 4                                   */
            __IOM uint32_t FSES5   : 1; /*!< [21..21] Frame Size Error Status Flag 5                                   */
            __IOM uint32_t FSES6   : 1; /*!< [22..22] Frame Size Error Status Flag 6                                   */
            __IOM uint32_t FSES7   : 1; /*!< [23..23] Frame Size Error Status Flag 7                                   */
            __IOM uint32_t TDFES0  : 1; /*!< [24..24] Timestamp Descriptor 0 Full Error Status Flag                    */
            __IOM uint32_t TDFES1  : 1; /*!< [25..25] Timestamp Descriptor 1 Full Error Status Flag                    */
            uint32_t               : 2;
            __IOM uint32_t TSDNES0 : 1; /*!< [28..28] Timestamp Descriptor 0 Number Error Status Flag                  */
            __IOM uint32_t TSDNES1 : 1; /*!< [29..29] Timestamp Descriptor 1 Number Error Status Flag                  */
            uint32_t               : 2;
#endif
        } GWEIS0_b;
    };

    union
    {
        __IOM uint32_t GWEIE0;         /*!< (@ 0x00001194) Error Interrupt Enable Register 0                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 2;
            __IOM uint32_t TSDNEE1 : 1; /*!< [29..29] Timestamp Descriptor 1 Number Error Enable                       */
            __IOM uint32_t TSDNEE0 : 1; /*!< [28..28] Timestamp Descriptor 0 Number Error Enable                       */
            uint32_t               : 2;
            __IOM uint32_t TDFEE1  : 1; /*!< [25..25] Timestamp Descriptor 1 Full Error Enable                         */
            __IOM uint32_t TDFEE0  : 1; /*!< [24..24] Timestamp Descriptor 0 Full Error Enable                         */
            __IOM uint32_t FSEE7   : 1; /*!< [23..23] Frame Size Error Enable 7                                        */
            __IOM uint32_t FSEE6   : 1; /*!< [22..22] Frame Size Error Enable 6                                        */
            __IOM uint32_t FSEE5   : 1; /*!< [21..21] Frame Size Error Enable 5                                        */
            __IOM uint32_t FSEE4   : 1; /*!< [20..20] Frame Size Error Enable 4                                        */
            __IOM uint32_t FSEE3   : 1; /*!< [19..19] Frame Size Error Enable 3                                        */
            __IOM uint32_t FSEE2   : 1; /*!< [18..18] Frame Size Error Enable 2                                        */
            __IOM uint32_t FSEE1   : 1; /*!< [17..17] Frame Size Error Enable 1                                        */
            __IOM uint32_t FSEE0   : 1; /*!< [16..16] Frame Size Error Enable 0                                        */
            __IOM uint32_t TSHEE   : 1; /*!< [15..15] Timestamp Hardware Error Enable                                  */
            __IOM uint32_t TXDNEE  : 1; /*!< [14..14] TX Descriptor Number Error Enable                                */
            uint32_t               : 1;
            __IOM uint32_t SEQEE   : 1; /*!< [12..12] Sequence Error Enable                                            */
            __IOM uint32_t TFEE    : 1; /*!< [11..11] TAG Filtering Error Enable                                       */
            __IOM uint32_t USMFSEE : 1; /*!< [10..10] Under Minimum Frame Size Error Enable                            */
            __IOM uint32_t TSOVFEE : 1; /*!< [9..9] Timestamp Overflow Error Enable                                    */
            uint32_t               : 8;
            __IOM uint32_t AEE     : 1; /*!< [0..0] AXI Error Enable                                                   */
#else
            __IOM uint32_t AEE     : 1; /*!< [0..0] AXI Error Enable                                                   */
            uint32_t               : 8;
            __IOM uint32_t TSOVFEE : 1; /*!< [9..9] Timestamp Overflow Error Enable                                    */
            __IOM uint32_t USMFSEE : 1; /*!< [10..10] Under Minimum Frame Size Error Enable                            */
            __IOM uint32_t TFEE    : 1; /*!< [11..11] TAG Filtering Error Enable                                       */
            __IOM uint32_t SEQEE   : 1; /*!< [12..12] Sequence Error Enable                                            */
            uint32_t               : 1;
            __IOM uint32_t TXDNEE  : 1; /*!< [14..14] TX Descriptor Number Error Enable                                */
            __IOM uint32_t TSHEE   : 1; /*!< [15..15] Timestamp Hardware Error Enable                                  */
            __IOM uint32_t FSEE0   : 1; /*!< [16..16] Frame Size Error Enable 0                                        */
            __IOM uint32_t FSEE1   : 1; /*!< [17..17] Frame Size Error Enable 1                                        */
            __IOM uint32_t FSEE2   : 1; /*!< [18..18] Frame Size Error Enable 2                                        */
            __IOM uint32_t FSEE3   : 1; /*!< [19..19] Frame Size Error Enable 3                                        */
            __IOM uint32_t FSEE4   : 1; /*!< [20..20] Frame Size Error Enable 4                                        */
            __IOM uint32_t FSEE5   : 1; /*!< [21..21] Frame Size Error Enable 5                                        */
            __IOM uint32_t FSEE6   : 1; /*!< [22..22] Frame Size Error Enable 6                                        */
            __IOM uint32_t FSEE7   : 1; /*!< [23..23] Frame Size Error Enable 7                                        */
            __IOM uint32_t TDFEE0  : 1; /*!< [24..24] Timestamp Descriptor 0 Full Error Enable                         */
            __IOM uint32_t TDFEE1  : 1; /*!< [25..25] Timestamp Descriptor 1 Full Error Enable                         */
            uint32_t               : 2;
            __IOM uint32_t TSDNEE0 : 1; /*!< [28..28] Timestamp Descriptor 0 Number Error Enable                       */
            __IOM uint32_t TSDNEE1 : 1; /*!< [29..29] Timestamp Descriptor 1 Number Error Enable                       */
            uint32_t               : 2;
#endif
        } GWEIE0_b;
    };

    union
    {
        __IOM uint32_t GWEID0;         /*!< (@ 0x00001198) Error Interrupt Disable Register 0                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 2;
            __IOM uint32_t TSDNED1 : 1; /*!< [29..29] Timestamp Descriptor 1 Number Error Disable                      */
            __IOM uint32_t TSDNED0 : 1; /*!< [28..28] Timestamp Descriptor 0 Number Error Disable                      */
            uint32_t               : 2;
            __IOM uint32_t TDFED1  : 1; /*!< [25..25] Timestamp Descriptor 1 Full Error Disable                        */
            __IOM uint32_t TDFED0  : 1; /*!< [24..24] Timestamp Descriptor 0 Full Error Disable                        */
            __IOM uint32_t FSED7   : 1; /*!< [23..23] Frame Size Error Disable 7                                       */
            __IOM uint32_t FSED6   : 1; /*!< [22..22] Frame Size Error Disable 6                                       */
            __IOM uint32_t FSED5   : 1; /*!< [21..21] Frame Size Error Disable 5                                       */
            __IOM uint32_t FSED4   : 1; /*!< [20..20] Frame Size Error Disable 4                                       */
            __IOM uint32_t FSED3   : 1; /*!< [19..19] Frame Size Error Disable 3                                       */
            __IOM uint32_t FSED2   : 1; /*!< [18..18] Frame Size Error Disable 2                                       */
            __IOM uint32_t FSED1   : 1; /*!< [17..17] Frame Size Error Disable 1                                       */
            __IOM uint32_t FSED0   : 1; /*!< [16..16] Frame Size Error Disable 0                                       */
            __IOM uint32_t TSHED   : 1; /*!< [15..15] Timestamp Hardware Error Disable                                 */
            __IOM uint32_t TXDNED  : 1; /*!< [14..14] TX Descriptor Number Error Disable                               */
            uint32_t               : 1;
            __IOM uint32_t SEQED   : 1; /*!< [12..12] Sequence Error Disable                                           */
            __IOM uint32_t TFED    : 1; /*!< [11..11] TAG Filtering Error Disable                                      */
            __IOM uint32_t USMFSED : 1; /*!< [10..10] Under Minimum Frame Size Error Disable                           */
            __IOM uint32_t TSOVFED : 1; /*!< [9..9] Timestamp Overflow Error Disable                                   */
            uint32_t               : 8;
            __IOM uint32_t AED     : 1; /*!< [0..0] AXI Error Disable                                                  */
#else
            __IOM uint32_t AED     : 1; /*!< [0..0] AXI Error Disable                                                  */
            uint32_t               : 8;
            __IOM uint32_t TSOVFED : 1; /*!< [9..9] Timestamp Overflow Error Disable                                   */
            __IOM uint32_t USMFSED : 1; /*!< [10..10] Under Minimum Frame Size Error Disable                           */
            __IOM uint32_t TFED    : 1; /*!< [11..11] TAG Filtering Error Disable                                      */
            __IOM uint32_t SEQED   : 1; /*!< [12..12] Sequence Error Disable                                           */
            uint32_t               : 1;
            __IOM uint32_t TXDNED  : 1; /*!< [14..14] TX Descriptor Number Error Disable                               */
            __IOM uint32_t TSHED   : 1; /*!< [15..15] Timestamp Hardware Error Disable                                 */
            __IOM uint32_t FSED0   : 1; /*!< [16..16] Frame Size Error Disable 0                                       */
            __IOM uint32_t FSED1   : 1; /*!< [17..17] Frame Size Error Disable 1                                       */
            __IOM uint32_t FSED2   : 1; /*!< [18..18] Frame Size Error Disable 2                                       */
            __IOM uint32_t FSED3   : 1; /*!< [19..19] Frame Size Error Disable 3                                       */
            __IOM uint32_t FSED4   : 1; /*!< [20..20] Frame Size Error Disable 4                                       */
            __IOM uint32_t FSED5   : 1; /*!< [21..21] Frame Size Error Disable 5                                       */
            __IOM uint32_t FSED6   : 1; /*!< [22..22] Frame Size Error Disable 6                                       */
            __IOM uint32_t FSED7   : 1; /*!< [23..23] Frame Size Error Disable 7                                       */
            __IOM uint32_t TDFED0  : 1; /*!< [24..24] Timestamp Descriptor 0 Full Error Disable                        */
            __IOM uint32_t TDFED1  : 1; /*!< [25..25] Timestamp Descriptor 1 Full Error Disable                        */
            uint32_t               : 2;
            __IOM uint32_t TSDNED0 : 1; /*!< [28..28] Timestamp Descriptor 0 Number Error Disable                      */
            __IOM uint32_t TSDNED1 : 1; /*!< [29..29] Timestamp Descriptor 1 Number Error Disable                      */
            uint32_t               : 2;
#endif
        } GWEID0_b;
    };
    __IM uint32_t RESERVED28;

    union
    {
        __IOM uint32_t GWEIS1;         /*!< (@ 0x000011A0) Error Interrupt Status Register 1                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t DQSES7 : 1; /*!< [23..23] Descriptor Queue 7 Security Error Status Flag                    */
            __IOM uint32_t DQSES6 : 1; /*!< [22..22] Descriptor Queue 6 Security Error Status Flag                    */
            __IOM uint32_t DQSES5 : 1; /*!< [21..21] Descriptor Queue 5 Security Error Status Flag                    */
            __IOM uint32_t DQSES4 : 1; /*!< [20..20] Descriptor Queue 4 Security Error Status Flag                    */
            __IOM uint32_t DQSES3 : 1; /*!< [19..19] Descriptor Queue 3 Security Error Status Flag                    */
            __IOM uint32_t DQSES2 : 1; /*!< [18..18] Descriptor Queue 2 Security Error Status Flag                    */
            __IOM uint32_t DQSES1 : 1; /*!< [17..17] Descriptor Queue 1 Security Error Status Flag                    */
            __IOM uint32_t DQSES0 : 1; /*!< [16..16] Descriptor Queue 0 Security Error Status Flag                    */
            uint32_t              : 8;
            __IOM uint32_t DQOES7 : 1; /*!< [7..7] Descriptor Queue 7 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES6 : 1; /*!< [6..6] Descriptor Queue 6 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES5 : 1; /*!< [5..5] Descriptor Queue 5 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES4 : 1; /*!< [4..4] Descriptor Queue 4 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES3 : 1; /*!< [3..3] Descriptor Queue 3 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES2 : 1; /*!< [2..2] Descriptor Queue 2 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES1 : 1; /*!< [1..1] Descriptor Queue 1 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES0 : 1; /*!< [0..0] Descriptor Queue 0 Overflow Error Status Flag                      */
#else
            __IOM uint32_t DQOES0 : 1; /*!< [0..0] Descriptor Queue 0 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES1 : 1; /*!< [1..1] Descriptor Queue 1 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES2 : 1; /*!< [2..2] Descriptor Queue 2 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES3 : 1; /*!< [3..3] Descriptor Queue 3 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES4 : 1; /*!< [4..4] Descriptor Queue 4 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES5 : 1; /*!< [5..5] Descriptor Queue 5 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES6 : 1; /*!< [6..6] Descriptor Queue 6 Overflow Error Status Flag                      */
            __IOM uint32_t DQOES7 : 1; /*!< [7..7] Descriptor Queue 7 Overflow Error Status Flag                      */
            uint32_t              : 8;
            __IOM uint32_t DQSES0 : 1; /*!< [16..16] Descriptor Queue 0 Security Error Status Flag                    */
            __IOM uint32_t DQSES1 : 1; /*!< [17..17] Descriptor Queue 1 Security Error Status Flag                    */
            __IOM uint32_t DQSES2 : 1; /*!< [18..18] Descriptor Queue 2 Security Error Status Flag                    */
            __IOM uint32_t DQSES3 : 1; /*!< [19..19] Descriptor Queue 3 Security Error Status Flag                    */
            __IOM uint32_t DQSES4 : 1; /*!< [20..20] Descriptor Queue 4 Security Error Status Flag                    */
            __IOM uint32_t DQSES5 : 1; /*!< [21..21] Descriptor Queue 5 Security Error Status Flag                    */
            __IOM uint32_t DQSES6 : 1; /*!< [22..22] Descriptor Queue 6 Security Error Status Flag                    */
            __IOM uint32_t DQSES7 : 1; /*!< [23..23] Descriptor Queue 7 Security Error Status Flag                    */
            uint32_t              : 8;
#endif
        } GWEIS1_b;
    };

    union
    {
        __IOM uint32_t GWEIE1;         /*!< (@ 0x000011A4) Error Interrupt Enable Register 1                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t DQSEE7 : 1; /*!< [23..23] Descriptor Queue 7 Security Error Enable                         */
            __IOM uint32_t DQSEE6 : 1; /*!< [22..22] Descriptor Queue 6 Security Error Enable                         */
            __IOM uint32_t DQSEE5 : 1; /*!< [21..21] Descriptor Queue 5 Security Error Enable                         */
            __IOM uint32_t DQSEE4 : 1; /*!< [20..20] Descriptor Queue 4 Security Error Enable                         */
            __IOM uint32_t DQSEE3 : 1; /*!< [19..19] Descriptor Queue 3 Security Error Enable                         */
            __IOM uint32_t DQSEE2 : 1; /*!< [18..18] Descriptor Queue 2 Security Error Enable                         */
            __IOM uint32_t DQSEE1 : 1; /*!< [17..17] Descriptor Queue 1 Security Error Enable                         */
            __IOM uint32_t DQSEE0 : 1; /*!< [16..16] Descriptor Queue 0 Security Error Enable                         */
            uint32_t              : 8;
            __IOM uint32_t DQOEE7 : 1; /*!< [7..7] Descriptor Queue 7 Overflow Error Enable                           */
            __IOM uint32_t DQOEE6 : 1; /*!< [6..6] Descriptor Queue 6 Overflow Error Enable                           */
            __IOM uint32_t DQOEE5 : 1; /*!< [5..5] Descriptor Queue 5 Overflow Error Enable                           */
            __IOM uint32_t DQOEE4 : 1; /*!< [4..4] Descriptor Queue 4 Overflow Error Enable                           */
            __IOM uint32_t DQOEE3 : 1; /*!< [3..3] Descriptor Queue 3 Overflow Error Enable                           */
            __IOM uint32_t DQOEE2 : 1; /*!< [2..2] Descriptor Queue 2 Overflow Error Enable                           */
            __IOM uint32_t DQOEE1 : 1; /*!< [1..1] Descriptor Queue 1 Overflow Error Enable                           */
            __IOM uint32_t DQOEE0 : 1; /*!< [0..0] Descriptor Queue 0 Overflow Error Enable                           */
#else
            __IOM uint32_t DQOEE0 : 1; /*!< [0..0] Descriptor Queue 0 Overflow Error Enable                           */
            __IOM uint32_t DQOEE1 : 1; /*!< [1..1] Descriptor Queue 1 Overflow Error Enable                           */
            __IOM uint32_t DQOEE2 : 1; /*!< [2..2] Descriptor Queue 2 Overflow Error Enable                           */
            __IOM uint32_t DQOEE3 : 1; /*!< [3..3] Descriptor Queue 3 Overflow Error Enable                           */
            __IOM uint32_t DQOEE4 : 1; /*!< [4..4] Descriptor Queue 4 Overflow Error Enable                           */
            __IOM uint32_t DQOEE5 : 1; /*!< [5..5] Descriptor Queue 5 Overflow Error Enable                           */
            __IOM uint32_t DQOEE6 : 1; /*!< [6..6] Descriptor Queue 6 Overflow Error Enable                           */
            __IOM uint32_t DQOEE7 : 1; /*!< [7..7] Descriptor Queue 7 Overflow Error Enable                           */
            uint32_t              : 8;
            __IOM uint32_t DQSEE0 : 1; /*!< [16..16] Descriptor Queue 0 Security Error Enable                         */
            __IOM uint32_t DQSEE1 : 1; /*!< [17..17] Descriptor Queue 1 Security Error Enable                         */
            __IOM uint32_t DQSEE2 : 1; /*!< [18..18] Descriptor Queue 2 Security Error Enable                         */
            __IOM uint32_t DQSEE3 : 1; /*!< [19..19] Descriptor Queue 3 Security Error Enable                         */
            __IOM uint32_t DQSEE4 : 1; /*!< [20..20] Descriptor Queue 4 Security Error Enable                         */
            __IOM uint32_t DQSEE5 : 1; /*!< [21..21] Descriptor Queue 5 Security Error Enable                         */
            __IOM uint32_t DQSEE6 : 1; /*!< [22..22] Descriptor Queue 6 Security Error Enable                         */
            __IOM uint32_t DQSEE7 : 1; /*!< [23..23] Descriptor Queue 7 Security Error Enable                         */
            uint32_t              : 8;
#endif
        } GWEIE1_b;
    };

    union
    {
        __IOM uint32_t GWEID1;         /*!< (@ 0x000011A8) Error Interrupt Disable Register 1                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 8;
            __IOM uint32_t DQSED7 : 1; /*!< [23..23] Descriptor Queue 7 Security Error Disable                        */
            __IOM uint32_t DQSED6 : 1; /*!< [22..22] Descriptor Queue 6 Security Error Disable                        */
            __IOM uint32_t DQSED5 : 1; /*!< [21..21] Descriptor Queue 5 Security Error Disable                        */
            __IOM uint32_t DQSED4 : 1; /*!< [20..20] Descriptor Queue 4 Security Error Disable                        */
            __IOM uint32_t DQSED3 : 1; /*!< [19..19] Descriptor Queue 3 Security Error Disable                        */
            __IOM uint32_t DQSED2 : 1; /*!< [18..18] Descriptor Queue 2 Security Error Disable                        */
            __IOM uint32_t DQSED1 : 1; /*!< [17..17] Descriptor Queue 1 Security Error Disable                        */
            __IOM uint32_t DQSED0 : 1; /*!< [16..16] Descriptor Queue 0 Security Error Disable                        */
            uint32_t              : 8;
            __IOM uint32_t DQOED7 : 1; /*!< [7..7] Descriptor Queue 7 Overflow Error Disable                          */
            __IOM uint32_t DQOED6 : 1; /*!< [6..6] Descriptor Queue 6 Overflow Error Disable                          */
            __IOM uint32_t DQOED5 : 1; /*!< [5..5] Descriptor Queue 5 Overflow Error Disable                          */
            __IOM uint32_t DQOED4 : 1; /*!< [4..4] Descriptor Queue 4 Overflow Error Disable                          */
            __IOM uint32_t DQOED3 : 1; /*!< [3..3] Descriptor Queue 3 Overflow Error Disable                          */
            __IOM uint32_t DQOED2 : 1; /*!< [2..2] Descriptor Queue 2 Overflow Error Disable                          */
            __IOM uint32_t DQOED1 : 1; /*!< [1..1] Descriptor Queue 1 Overflow Error Disable                          */
            __IOM uint32_t DQOED0 : 1; /*!< [0..0] Descriptor Queue 0 Overflow Error Disable                          */
#else
            __IOM uint32_t DQOED0 : 1; /*!< [0..0] Descriptor Queue 0 Overflow Error Disable                          */
            __IOM uint32_t DQOED1 : 1; /*!< [1..1] Descriptor Queue 1 Overflow Error Disable                          */
            __IOM uint32_t DQOED2 : 1; /*!< [2..2] Descriptor Queue 2 Overflow Error Disable                          */
            __IOM uint32_t DQOED3 : 1; /*!< [3..3] Descriptor Queue 3 Overflow Error Disable                          */
            __IOM uint32_t DQOED4 : 1; /*!< [4..4] Descriptor Queue 4 Overflow Error Disable                          */
            __IOM uint32_t DQOED5 : 1; /*!< [5..5] Descriptor Queue 5 Overflow Error Disable                          */
            __IOM uint32_t DQOED6 : 1; /*!< [6..6] Descriptor Queue 6 Overflow Error Disable                          */
            __IOM uint32_t DQOED7 : 1; /*!< [7..7] Descriptor Queue 7 Overflow Error Disable                          */
            uint32_t              : 8;
            __IOM uint32_t DQSED0 : 1; /*!< [16..16] Descriptor Queue 0 Security Error Disable                        */
            __IOM uint32_t DQSED1 : 1; /*!< [17..17] Descriptor Queue 1 Security Error Disable                        */
            __IOM uint32_t DQSED2 : 1; /*!< [18..18] Descriptor Queue 2 Security Error Disable                        */
            __IOM uint32_t DQSED3 : 1; /*!< [19..19] Descriptor Queue 3 Security Error Disable                        */
            __IOM uint32_t DQSED4 : 1; /*!< [20..20] Descriptor Queue 4 Security Error Disable                        */
            __IOM uint32_t DQSED5 : 1; /*!< [21..21] Descriptor Queue 5 Security Error Disable                        */
            __IOM uint32_t DQSED6 : 1; /*!< [22..22] Descriptor Queue 6 Security Error Disable                        */
            __IOM uint32_t DQSED7 : 1; /*!< [23..23] Descriptor Queue 7 Security Error Disable                        */
            uint32_t              : 8;
#endif
        } GWEID1_b;
    };
    __IM uint32_t RESERVED29[21];

    union
    {
        __IOM uint32_t GWEIS20;        /*!< (@ 0x00001200) Error Interrupt Status Register 20                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DFES31 : 1; /*!< [31..31] Descriptor 31 Full Error Status Flag                             */
            __IOM uint32_t DFES30 : 1; /*!< [30..30] Descriptor 30 Full Error Status Flag                             */
            __IOM uint32_t DFES29 : 1; /*!< [29..29] Descriptor 29 Full Error Status Flag                             */
            __IOM uint32_t DFES28 : 1; /*!< [28..28] Descriptor 28 Full Error Status Flag                             */
            __IOM uint32_t DFES27 : 1; /*!< [27..27] Descriptor 27 Full Error Status Flag                             */
            __IOM uint32_t DFES26 : 1; /*!< [26..26] Descriptor 26 Full Error Status Flag                             */
            __IOM uint32_t DFES25 : 1; /*!< [25..25] Descriptor 25 Full Error Status Flag                             */
            __IOM uint32_t DFES24 : 1; /*!< [24..24] Descriptor 24 Full Error Status Flag                             */
            __IOM uint32_t DFES23 : 1; /*!< [23..23] Descriptor 23 Full Error Status Flag                             */
            __IOM uint32_t DFES22 : 1; /*!< [22..22] Descriptor 22 Full Error Status Flag                             */
            __IOM uint32_t DFES21 : 1; /*!< [21..21] Descriptor 21 Full Error Status Flag                             */
            __IOM uint32_t DFES20 : 1; /*!< [20..20] Descriptor 20 Full Error Status Flag                             */
            __IOM uint32_t DFES19 : 1; /*!< [19..19] Descriptor 19 Full Error Status Flag                             */
            __IOM uint32_t DFES18 : 1; /*!< [18..18] Descriptor 18 Full Error Status Flag                             */
            __IOM uint32_t DFES17 : 1; /*!< [17..17] Descriptor 17 Full Error Status Flag                             */
            __IOM uint32_t DFES16 : 1; /*!< [16..16] Descriptor 16 Full Error Status Flag                             */
            __IOM uint32_t DFES15 : 1; /*!< [15..15] Descriptor 15 Full Error Status Flag                             */
            __IOM uint32_t DFES14 : 1; /*!< [14..14] Descriptor 14 Full Error Status Flag                             */
            __IOM uint32_t DFES13 : 1; /*!< [13..13] Descriptor 13 Full Error Status Flag                             */
            __IOM uint32_t DFES12 : 1; /*!< [12..12] Descriptor 12 Full Error Status Flag                             */
            __IOM uint32_t DFES11 : 1; /*!< [11..11] Descriptor 11 Full Error Status Flag                             */
            __IOM uint32_t DFES10 : 1; /*!< [10..10] Descriptor 10 Full Error Status Flag                             */
            __IOM uint32_t DFES9  : 1; /*!< [9..9] Descriptor 9 Full Error Status Flag                                */
            __IOM uint32_t DFES8  : 1; /*!< [8..8] Descriptor 8 Full Error Status Flag                                */
            __IOM uint32_t DFES7  : 1; /*!< [7..7] Descriptor 7 Full Error Status Flag                                */
            __IOM uint32_t DFES6  : 1; /*!< [6..6] Descriptor 6 Full Error Status Flag                                */
            __IOM uint32_t DFES5  : 1; /*!< [5..5] Descriptor 5 Full Error Status Flag                                */
            __IOM uint32_t DFES4  : 1; /*!< [4..4] Descriptor 4 Full Error Status Flag                                */
            __IOM uint32_t DFES3  : 1; /*!< [3..3] Descriptor 3 Full Error Status Flag                                */
            __IOM uint32_t DFES2  : 1; /*!< [2..2] Descriptor 2 Full Error Status Flag                                */
            __IOM uint32_t DFES1  : 1; /*!< [1..1] Descriptor 1 Full Error Status Flag                                */
            __IOM uint32_t DFES0  : 1; /*!< [0..0] Descriptor 0 Full Error Status Flag                                */
#else
            __IOM uint32_t DFES0  : 1; /*!< [0..0] Descriptor 0 Full Error Status Flag                                */
            __IOM uint32_t DFES1  : 1; /*!< [1..1] Descriptor 1 Full Error Status Flag                                */
            __IOM uint32_t DFES2  : 1; /*!< [2..2] Descriptor 2 Full Error Status Flag                                */
            __IOM uint32_t DFES3  : 1; /*!< [3..3] Descriptor 3 Full Error Status Flag                                */
            __IOM uint32_t DFES4  : 1; /*!< [4..4] Descriptor 4 Full Error Status Flag                                */
            __IOM uint32_t DFES5  : 1; /*!< [5..5] Descriptor 5 Full Error Status Flag                                */
            __IOM uint32_t DFES6  : 1; /*!< [6..6] Descriptor 6 Full Error Status Flag                                */
            __IOM uint32_t DFES7  : 1; /*!< [7..7] Descriptor 7 Full Error Status Flag                                */
            __IOM uint32_t DFES8  : 1; /*!< [8..8] Descriptor 8 Full Error Status Flag                                */
            __IOM uint32_t DFES9  : 1; /*!< [9..9] Descriptor 9 Full Error Status Flag                                */
            __IOM uint32_t DFES10 : 1; /*!< [10..10] Descriptor 10 Full Error Status Flag                             */
            __IOM uint32_t DFES11 : 1; /*!< [11..11] Descriptor 11 Full Error Status Flag                             */
            __IOM uint32_t DFES12 : 1; /*!< [12..12] Descriptor 12 Full Error Status Flag                             */
            __IOM uint32_t DFES13 : 1; /*!< [13..13] Descriptor 13 Full Error Status Flag                             */
            __IOM uint32_t DFES14 : 1; /*!< [14..14] Descriptor 14 Full Error Status Flag                             */
            __IOM uint32_t DFES15 : 1; /*!< [15..15] Descriptor 15 Full Error Status Flag                             */
            __IOM uint32_t DFES16 : 1; /*!< [16..16] Descriptor 16 Full Error Status Flag                             */
            __IOM uint32_t DFES17 : 1; /*!< [17..17] Descriptor 17 Full Error Status Flag                             */
            __IOM uint32_t DFES18 : 1; /*!< [18..18] Descriptor 18 Full Error Status Flag                             */
            __IOM uint32_t DFES19 : 1; /*!< [19..19] Descriptor 19 Full Error Status Flag                             */
            __IOM uint32_t DFES20 : 1; /*!< [20..20] Descriptor 20 Full Error Status Flag                             */
            __IOM uint32_t DFES21 : 1; /*!< [21..21] Descriptor 21 Full Error Status Flag                             */
            __IOM uint32_t DFES22 : 1; /*!< [22..22] Descriptor 22 Full Error Status Flag                             */
            __IOM uint32_t DFES23 : 1; /*!< [23..23] Descriptor 23 Full Error Status Flag                             */
            __IOM uint32_t DFES24 : 1; /*!< [24..24] Descriptor 24 Full Error Status Flag                             */
            __IOM uint32_t DFES25 : 1; /*!< [25..25] Descriptor 25 Full Error Status Flag                             */
            __IOM uint32_t DFES26 : 1; /*!< [26..26] Descriptor 26 Full Error Status Flag                             */
            __IOM uint32_t DFES27 : 1; /*!< [27..27] Descriptor 27 Full Error Status Flag                             */
            __IOM uint32_t DFES28 : 1; /*!< [28..28] Descriptor 28 Full Error Status Flag                             */
            __IOM uint32_t DFES29 : 1; /*!< [29..29] Descriptor 29 Full Error Status Flag                             */
            __IOM uint32_t DFES30 : 1; /*!< [30..30] Descriptor 30 Full Error Status Flag                             */
            __IOM uint32_t DFES31 : 1; /*!< [31..31] Descriptor 31 Full Error Status Flag                             */
#endif
        } GWEIS20_b;
    };

    union
    {
        __IOM uint32_t GWEIE20;        /*!< (@ 0x00001204) Error Interrupt Enable Register 20                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DFEE31 : 1; /*!< [31..31] Descriptor 31 Full Error Enable                                  */
            __IOM uint32_t DFEE30 : 1; /*!< [30..30] Descriptor 30 Full Error Enable                                  */
            __IOM uint32_t DFEE29 : 1; /*!< [29..29] Descriptor 29 Full Error Enable                                  */
            __IOM uint32_t DFEE28 : 1; /*!< [28..28] Descriptor 28 Full Error Enable                                  */
            __IOM uint32_t DFEE27 : 1; /*!< [27..27] Descriptor 27 Full Error Enable                                  */
            __IOM uint32_t DFEE26 : 1; /*!< [26..26] Descriptor 26 Full Error Enable                                  */
            __IOM uint32_t DFEE25 : 1; /*!< [25..25] Descriptor 25 Full Error Enable                                  */
            __IOM uint32_t DFEE24 : 1; /*!< [24..24] Descriptor 24 Full Error Enable                                  */
            __IOM uint32_t DFEE23 : 1; /*!< [23..23] Descriptor 23 Full Error Enable                                  */
            __IOM uint32_t DFEE22 : 1; /*!< [22..22] Descriptor 22 Full Error Enable                                  */
            __IOM uint32_t DFEE21 : 1; /*!< [21..21] Descriptor 21 Full Error Enable                                  */
            __IOM uint32_t DFEE20 : 1; /*!< [20..20] Descriptor 20 Full Error Enable                                  */
            __IOM uint32_t DFEE19 : 1; /*!< [19..19] Descriptor 19 Full Error Enable                                  */
            __IOM uint32_t DFEE18 : 1; /*!< [18..18] Descriptor 18 Full Error Enable                                  */
            __IOM uint32_t DFEE17 : 1; /*!< [17..17] Descriptor 17 Full Error Enable                                  */
            __IOM uint32_t DFEE16 : 1; /*!< [16..16] Descriptor 16 Full Error Enable                                  */
            __IOM uint32_t DFEE15 : 1; /*!< [15..15] Descriptor 15 Full Error Enable                                  */
            __IOM uint32_t DFEE14 : 1; /*!< [14..14] Descriptor 14 Full Error Enable                                  */
            __IOM uint32_t DFEE13 : 1; /*!< [13..13] Descriptor 13 Full Error Enable                                  */
            __IOM uint32_t DFEE12 : 1; /*!< [12..12] Descriptor 12 Full Error Enable                                  */
            __IOM uint32_t DFEE11 : 1; /*!< [11..11] Descriptor 11 Full Error Enable                                  */
            __IOM uint32_t DFEE10 : 1; /*!< [10..10] Descriptor 10 Full Error Enable                                  */
            __IOM uint32_t DFEE9  : 1; /*!< [9..9] Descriptor 9 Full Error Enable                                     */
            __IOM uint32_t DFEE8  : 1; /*!< [8..8] Descriptor 8 Full Error Enable                                     */
            __IOM uint32_t DFEE7  : 1; /*!< [7..7] Descriptor 7 Full Error Enable                                     */
            __IOM uint32_t DFEE6  : 1; /*!< [6..6] Descriptor 6 Full Error Enable                                     */
            __IOM uint32_t DFEE5  : 1; /*!< [5..5] Descriptor 5 Full Error Enable                                     */
            __IOM uint32_t DFEE4  : 1; /*!< [4..4] Descriptor 4 Full Error Enable                                     */
            __IOM uint32_t DFEE3  : 1; /*!< [3..3] Descriptor 3 Full Error Enable                                     */
            __IOM uint32_t DFEE2  : 1; /*!< [2..2] Descriptor 2 Full Error Enable                                     */
            __IOM uint32_t DFEE1  : 1; /*!< [1..1] Descriptor 1 Full Error Enable                                     */
            __IOM uint32_t DFEE0  : 1; /*!< [0..0] Descriptor 0 Full Error Enable                                     */
#else
            __IOM uint32_t DFEE0  : 1; /*!< [0..0] Descriptor 0 Full Error Enable                                     */
            __IOM uint32_t DFEE1  : 1; /*!< [1..1] Descriptor 1 Full Error Enable                                     */
            __IOM uint32_t DFEE2  : 1; /*!< [2..2] Descriptor 2 Full Error Enable                                     */
            __IOM uint32_t DFEE3  : 1; /*!< [3..3] Descriptor 3 Full Error Enable                                     */
            __IOM uint32_t DFEE4  : 1; /*!< [4..4] Descriptor 4 Full Error Enable                                     */
            __IOM uint32_t DFEE5  : 1; /*!< [5..5] Descriptor 5 Full Error Enable                                     */
            __IOM uint32_t DFEE6  : 1; /*!< [6..6] Descriptor 6 Full Error Enable                                     */
            __IOM uint32_t DFEE7  : 1; /*!< [7..7] Descriptor 7 Full Error Enable                                     */
            __IOM uint32_t DFEE8  : 1; /*!< [8..8] Descriptor 8 Full Error Enable                                     */
            __IOM uint32_t DFEE9  : 1; /*!< [9..9] Descriptor 9 Full Error Enable                                     */
            __IOM uint32_t DFEE10 : 1; /*!< [10..10] Descriptor 10 Full Error Enable                                  */
            __IOM uint32_t DFEE11 : 1; /*!< [11..11] Descriptor 11 Full Error Enable                                  */
            __IOM uint32_t DFEE12 : 1; /*!< [12..12] Descriptor 12 Full Error Enable                                  */
            __IOM uint32_t DFEE13 : 1; /*!< [13..13] Descriptor 13 Full Error Enable                                  */
            __IOM uint32_t DFEE14 : 1; /*!< [14..14] Descriptor 14 Full Error Enable                                  */
            __IOM uint32_t DFEE15 : 1; /*!< [15..15] Descriptor 15 Full Error Enable                                  */
            __IOM uint32_t DFEE16 : 1; /*!< [16..16] Descriptor 16 Full Error Enable                                  */
            __IOM uint32_t DFEE17 : 1; /*!< [17..17] Descriptor 17 Full Error Enable                                  */
            __IOM uint32_t DFEE18 : 1; /*!< [18..18] Descriptor 18 Full Error Enable                                  */
            __IOM uint32_t DFEE19 : 1; /*!< [19..19] Descriptor 19 Full Error Enable                                  */
            __IOM uint32_t DFEE20 : 1; /*!< [20..20] Descriptor 20 Full Error Enable                                  */
            __IOM uint32_t DFEE21 : 1; /*!< [21..21] Descriptor 21 Full Error Enable                                  */
            __IOM uint32_t DFEE22 : 1; /*!< [22..22] Descriptor 22 Full Error Enable                                  */
            __IOM uint32_t DFEE23 : 1; /*!< [23..23] Descriptor 23 Full Error Enable                                  */
            __IOM uint32_t DFEE24 : 1; /*!< [24..24] Descriptor 24 Full Error Enable                                  */
            __IOM uint32_t DFEE25 : 1; /*!< [25..25] Descriptor 25 Full Error Enable                                  */
            __IOM uint32_t DFEE26 : 1; /*!< [26..26] Descriptor 26 Full Error Enable                                  */
            __IOM uint32_t DFEE27 : 1; /*!< [27..27] Descriptor 27 Full Error Enable                                  */
            __IOM uint32_t DFEE28 : 1; /*!< [28..28] Descriptor 28 Full Error Enable                                  */
            __IOM uint32_t DFEE29 : 1; /*!< [29..29] Descriptor 29 Full Error Enable                                  */
            __IOM uint32_t DFEE30 : 1; /*!< [30..30] Descriptor 30 Full Error Enable                                  */
            __IOM uint32_t DFEE31 : 1; /*!< [31..31] Descriptor 31 Full Error Enable                                  */
#endif
        } GWEIE20_b;
    };

    union
    {
        __IOM uint32_t GWEID20;        /*!< (@ 0x00001208) Error Interrupt Disable Register 20                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DFED31 : 1; /*!< [31..31] Descriptor 31 Full Error Disable                                 */
            __IOM uint32_t DFED30 : 1; /*!< [30..30] Descriptor 30 Full Error Disable                                 */
            __IOM uint32_t DFED29 : 1; /*!< [29..29] Descriptor 29 Full Error Disable                                 */
            __IOM uint32_t DFED28 : 1; /*!< [28..28] Descriptor 28 Full Error Disable                                 */
            __IOM uint32_t DFED27 : 1; /*!< [27..27] Descriptor 27 Full Error Disable                                 */
            __IOM uint32_t DFED26 : 1; /*!< [26..26] Descriptor 26 Full Error Disable                                 */
            __IOM uint32_t DFED25 : 1; /*!< [25..25] Descriptor 25 Full Error Disable                                 */
            __IOM uint32_t DFED24 : 1; /*!< [24..24] Descriptor 24 Full Error Disable                                 */
            __IOM uint32_t DFED23 : 1; /*!< [23..23] Descriptor 23 Full Error Disable                                 */
            __IOM uint32_t DFED22 : 1; /*!< [22..22] Descriptor 22 Full Error Disable                                 */
            __IOM uint32_t DFED21 : 1; /*!< [21..21] Descriptor 21 Full Error Disable                                 */
            __IOM uint32_t DFED20 : 1; /*!< [20..20] Descriptor 20 Full Error Disable                                 */
            __IOM uint32_t DFED19 : 1; /*!< [19..19] Descriptor 19 Full Error Disable                                 */
            __IOM uint32_t DFED18 : 1; /*!< [18..18] Descriptor 18 Full Error Disable                                 */
            __IOM uint32_t DFED17 : 1; /*!< [17..17] Descriptor 17 Full Error Disable                                 */
            __IOM uint32_t DFED16 : 1; /*!< [16..16] Descriptor 16 Full Error Disable                                 */
            __IOM uint32_t DFED15 : 1; /*!< [15..15] Descriptor 15 Full Error Disable                                 */
            __IOM uint32_t DFED14 : 1; /*!< [14..14] Descriptor 14 Full Error Disable                                 */
            __IOM uint32_t DFED13 : 1; /*!< [13..13] Descriptor 13 Full Error Disable                                 */
            __IOM uint32_t DFED12 : 1; /*!< [12..12] Descriptor 12 Full Error Disable                                 */
            __IOM uint32_t DFED11 : 1; /*!< [11..11] Descriptor 11 Full Error Disable                                 */
            __IOM uint32_t DFED10 : 1; /*!< [10..10] Descriptor 10 Full Error Disable                                 */
            __IOM uint32_t DFED9  : 1; /*!< [9..9] Descriptor 9 Full Error Disable                                    */
            __IOM uint32_t DFED8  : 1; /*!< [8..8] Descriptor 8 Full Error Disable                                    */
            __IOM uint32_t DFED7  : 1; /*!< [7..7] Descriptor 7 Full Error Disable                                    */
            __IOM uint32_t DFED6  : 1; /*!< [6..6] Descriptor 6 Full Error Disable                                    */
            __IOM uint32_t DFED5  : 1; /*!< [5..5] Descriptor 5 Full Error Disable                                    */
            __IOM uint32_t DFED4  : 1; /*!< [4..4] Descriptor 4 Full Error Disable                                    */
            __IOM uint32_t DFED3  : 1; /*!< [3..3] Descriptor 3 Full Error Disable                                    */
            __IOM uint32_t DFED2  : 1; /*!< [2..2] Descriptor 2 Full Error Disable                                    */
            __IOM uint32_t DFED1  : 1; /*!< [1..1] Descriptor 1 Full Error Disable                                    */
            __IOM uint32_t DFED0  : 1; /*!< [0..0] Descriptor 0 Full Error Disable                                    */
#else
            __IOM uint32_t DFED0  : 1; /*!< [0..0] Descriptor 0 Full Error Disable                                    */
            __IOM uint32_t DFED1  : 1; /*!< [1..1] Descriptor 1 Full Error Disable                                    */
            __IOM uint32_t DFED2  : 1; /*!< [2..2] Descriptor 2 Full Error Disable                                    */
            __IOM uint32_t DFED3  : 1; /*!< [3..3] Descriptor 3 Full Error Disable                                    */
            __IOM uint32_t DFED4  : 1; /*!< [4..4] Descriptor 4 Full Error Disable                                    */
            __IOM uint32_t DFED5  : 1; /*!< [5..5] Descriptor 5 Full Error Disable                                    */
            __IOM uint32_t DFED6  : 1; /*!< [6..6] Descriptor 6 Full Error Disable                                    */
            __IOM uint32_t DFED7  : 1; /*!< [7..7] Descriptor 7 Full Error Disable                                    */
            __IOM uint32_t DFED8  : 1; /*!< [8..8] Descriptor 8 Full Error Disable                                    */
            __IOM uint32_t DFED9  : 1; /*!< [9..9] Descriptor 9 Full Error Disable                                    */
            __IOM uint32_t DFED10 : 1; /*!< [10..10] Descriptor 10 Full Error Disable                                 */
            __IOM uint32_t DFED11 : 1; /*!< [11..11] Descriptor 11 Full Error Disable                                 */
            __IOM uint32_t DFED12 : 1; /*!< [12..12] Descriptor 12 Full Error Disable                                 */
            __IOM uint32_t DFED13 : 1; /*!< [13..13] Descriptor 13 Full Error Disable                                 */
            __IOM uint32_t DFED14 : 1; /*!< [14..14] Descriptor 14 Full Error Disable                                 */
            __IOM uint32_t DFED15 : 1; /*!< [15..15] Descriptor 15 Full Error Disable                                 */
            __IOM uint32_t DFED16 : 1; /*!< [16..16] Descriptor 16 Full Error Disable                                 */
            __IOM uint32_t DFED17 : 1; /*!< [17..17] Descriptor 17 Full Error Disable                                 */
            __IOM uint32_t DFED18 : 1; /*!< [18..18] Descriptor 18 Full Error Disable                                 */
            __IOM uint32_t DFED19 : 1; /*!< [19..19] Descriptor 19 Full Error Disable                                 */
            __IOM uint32_t DFED20 : 1; /*!< [20..20] Descriptor 20 Full Error Disable                                 */
            __IOM uint32_t DFED21 : 1; /*!< [21..21] Descriptor 21 Full Error Disable                                 */
            __IOM uint32_t DFED22 : 1; /*!< [22..22] Descriptor 22 Full Error Disable                                 */
            __IOM uint32_t DFED23 : 1; /*!< [23..23] Descriptor 23 Full Error Disable                                 */
            __IOM uint32_t DFED24 : 1; /*!< [24..24] Descriptor 24 Full Error Disable                                 */
            __IOM uint32_t DFED25 : 1; /*!< [25..25] Descriptor 25 Full Error Disable                                 */
            __IOM uint32_t DFED26 : 1; /*!< [26..26] Descriptor 26 Full Error Disable                                 */
            __IOM uint32_t DFED27 : 1; /*!< [27..27] Descriptor 27 Full Error Disable                                 */
            __IOM uint32_t DFED28 : 1; /*!< [28..28] Descriptor 28 Full Error Disable                                 */
            __IOM uint32_t DFED29 : 1; /*!< [29..29] Descriptor 29 Full Error Disable                                 */
            __IOM uint32_t DFED30 : 1; /*!< [30..30] Descriptor 30 Full Error Disable                                 */
            __IOM uint32_t DFED31 : 1; /*!< [31..31] Descriptor 31 Full Error Disable                                 */
#endif
        } GWEID20_b;
    };
    __IM uint32_t RESERVED30;

    union
    {
        __IOM uint32_t GWEIS21;        /*!< (@ 0x00001210) Error Interrupt Status Register 21                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DFES63 : 1; /*!< [31..31] Descriptor 63 Full Error Status Flag                             */
            __IOM uint32_t DFES62 : 1; /*!< [30..30] Descriptor 62 Full Error Status Flag                             */
            __IOM uint32_t DFES61 : 1; /*!< [29..29] Descriptor 61 Full Error Status Flag                             */
            __IOM uint32_t DFES60 : 1; /*!< [28..28] Descriptor 60 Full Error Status Flag                             */
            __IOM uint32_t DFES59 : 1; /*!< [27..27] Descriptor 59 Full Error Status Flag                             */
            __IOM uint32_t DFES58 : 1; /*!< [26..26] Descriptor 58 Full Error Status Flag                             */
            __IOM uint32_t DFES57 : 1; /*!< [25..25] Descriptor 57 Full Error Status Flag                             */
            __IOM uint32_t DFES56 : 1; /*!< [24..24] Descriptor 56 Full Error Status Flag                             */
            __IOM uint32_t DFES55 : 1; /*!< [23..23] Descriptor 55 Full Error Status Flag                             */
            __IOM uint32_t DFES54 : 1; /*!< [22..22] Descriptor 54 Full Error Status Flag                             */
            __IOM uint32_t DFES53 : 1; /*!< [21..21] Descriptor 53 Full Error Status Flag                             */
            __IOM uint32_t DFES52 : 1; /*!< [20..20] Descriptor 52 Full Error Status Flag                             */
            __IOM uint32_t DFES51 : 1; /*!< [19..19] Descriptor 51 Full Error Status Flag                             */
            __IOM uint32_t DFES50 : 1; /*!< [18..18] Descriptor 50 Full Error Status Flag                             */
            __IOM uint32_t DFES49 : 1; /*!< [17..17] Descriptor 49 Full Error Status Flag                             */
            __IOM uint32_t DFES48 : 1; /*!< [16..16] Descriptor 48 Full Error Status Flag                             */
            __IOM uint32_t DFES47 : 1; /*!< [15..15] Descriptor 47 Full Error Status Flag                             */
            __IOM uint32_t DFES46 : 1; /*!< [14..14] Descriptor 46 Full Error Status Flag                             */
            __IOM uint32_t DFES45 : 1; /*!< [13..13] Descriptor 45 Full Error Status Flag                             */
            __IOM uint32_t DFES44 : 1; /*!< [12..12] Descriptor 44 Full Error Status Flag                             */
            __IOM uint32_t DFES43 : 1; /*!< [11..11] Descriptor 43 Full Error Status Flag                             */
            __IOM uint32_t DFES42 : 1; /*!< [10..10] Descriptor 42 Full Error Status Flag                             */
            __IOM uint32_t DFES41 : 1; /*!< [9..9] Descriptor 41 Full Error Status Flag                               */
            __IOM uint32_t DFES40 : 1; /*!< [8..8] Descriptor 40 Full Error Status Flag                               */
            __IOM uint32_t DFES39 : 1; /*!< [7..7] Descriptor 39 Full Error Status Flag                               */
            __IOM uint32_t DFES38 : 1; /*!< [6..6] Descriptor 38 Full Error Status Flag                               */
            __IOM uint32_t DFES37 : 1; /*!< [5..5] Descriptor 37 Full Error Status Flag                               */
            __IOM uint32_t DFES36 : 1; /*!< [4..4] Descriptor 36 Full Error Status Flag                               */
            __IOM uint32_t DFES35 : 1; /*!< [3..3] Descriptor 35 Full Error Status Flag                               */
            __IOM uint32_t DFES34 : 1; /*!< [2..2] Descriptor 34 Full Error Status Flag                               */
            __IOM uint32_t DFES33 : 1; /*!< [1..1] Descriptor 33 Full Error Status Flag                               */
            __IOM uint32_t DFES32 : 1; /*!< [0..0] Descriptor 32 Full Error Status Flag                               */
#else
            __IOM uint32_t DFES32 : 1; /*!< [0..0] Descriptor 32 Full Error Status Flag                               */
            __IOM uint32_t DFES33 : 1; /*!< [1..1] Descriptor 33 Full Error Status Flag                               */
            __IOM uint32_t DFES34 : 1; /*!< [2..2] Descriptor 34 Full Error Status Flag                               */
            __IOM uint32_t DFES35 : 1; /*!< [3..3] Descriptor 35 Full Error Status Flag                               */
            __IOM uint32_t DFES36 : 1; /*!< [4..4] Descriptor 36 Full Error Status Flag                               */
            __IOM uint32_t DFES37 : 1; /*!< [5..5] Descriptor 37 Full Error Status Flag                               */
            __IOM uint32_t DFES38 : 1; /*!< [6..6] Descriptor 38 Full Error Status Flag                               */
            __IOM uint32_t DFES39 : 1; /*!< [7..7] Descriptor 39 Full Error Status Flag                               */
            __IOM uint32_t DFES40 : 1; /*!< [8..8] Descriptor 40 Full Error Status Flag                               */
            __IOM uint32_t DFES41 : 1; /*!< [9..9] Descriptor 41 Full Error Status Flag                               */
            __IOM uint32_t DFES42 : 1; /*!< [10..10] Descriptor 42 Full Error Status Flag                             */
            __IOM uint32_t DFES43 : 1; /*!< [11..11] Descriptor 43 Full Error Status Flag                             */
            __IOM uint32_t DFES44 : 1; /*!< [12..12] Descriptor 44 Full Error Status Flag                             */
            __IOM uint32_t DFES45 : 1; /*!< [13..13] Descriptor 45 Full Error Status Flag                             */
            __IOM uint32_t DFES46 : 1; /*!< [14..14] Descriptor 46 Full Error Status Flag                             */
            __IOM uint32_t DFES47 : 1; /*!< [15..15] Descriptor 47 Full Error Status Flag                             */
            __IOM uint32_t DFES48 : 1; /*!< [16..16] Descriptor 48 Full Error Status Flag                             */
            __IOM uint32_t DFES49 : 1; /*!< [17..17] Descriptor 49 Full Error Status Flag                             */
            __IOM uint32_t DFES50 : 1; /*!< [18..18] Descriptor 50 Full Error Status Flag                             */
            __IOM uint32_t DFES51 : 1; /*!< [19..19] Descriptor 51 Full Error Status Flag                             */
            __IOM uint32_t DFES52 : 1; /*!< [20..20] Descriptor 52 Full Error Status Flag                             */
            __IOM uint32_t DFES53 : 1; /*!< [21..21] Descriptor 53 Full Error Status Flag                             */
            __IOM uint32_t DFES54 : 1; /*!< [22..22] Descriptor 54 Full Error Status Flag                             */
            __IOM uint32_t DFES55 : 1; /*!< [23..23] Descriptor 55 Full Error Status Flag                             */
            __IOM uint32_t DFES56 : 1; /*!< [24..24] Descriptor 56 Full Error Status Flag                             */
            __IOM uint32_t DFES57 : 1; /*!< [25..25] Descriptor 57 Full Error Status Flag                             */
            __IOM uint32_t DFES58 : 1; /*!< [26..26] Descriptor 58 Full Error Status Flag                             */
            __IOM uint32_t DFES59 : 1; /*!< [27..27] Descriptor 59 Full Error Status Flag                             */
            __IOM uint32_t DFES60 : 1; /*!< [28..28] Descriptor 60 Full Error Status Flag                             */
            __IOM uint32_t DFES61 : 1; /*!< [29..29] Descriptor 61 Full Error Status Flag                             */
            __IOM uint32_t DFES62 : 1; /*!< [30..30] Descriptor 62 Full Error Status Flag                             */
            __IOM uint32_t DFES63 : 1; /*!< [31..31] Descriptor 63 Full Error Status Flag                             */
#endif
        } GWEIS21_b;
    };

    union
    {
        __IOM uint32_t GWEIE21;        /*!< (@ 0x00001214) Error Interrupt Enable Register 21                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DFEE63 : 1; /*!< [31..31] Descriptor 63 Full Error Enable                                  */
            __IOM uint32_t DFEE62 : 1; /*!< [30..30] Descriptor 62 Full Error Enable                                  */
            __IOM uint32_t DFEE61 : 1; /*!< [29..29] Descriptor 61 Full Error Enable                                  */
            __IOM uint32_t DFEE60 : 1; /*!< [28..28] Descriptor 60 Full Error Enable                                  */
            __IOM uint32_t DFEE59 : 1; /*!< [27..27] Descriptor 59 Full Error Enable                                  */
            __IOM uint32_t DFEE58 : 1; /*!< [26..26] Descriptor 58 Full Error Enable                                  */
            __IOM uint32_t DFEE57 : 1; /*!< [25..25] Descriptor 57 Full Error Enable                                  */
            __IOM uint32_t DFEE56 : 1; /*!< [24..24] Descriptor 56 Full Error Enable                                  */
            __IOM uint32_t DFEE55 : 1; /*!< [23..23] Descriptor 55 Full Error Enable                                  */
            __IOM uint32_t DFEE54 : 1; /*!< [22..22] Descriptor 54 Full Error Enable                                  */
            __IOM uint32_t DFEE53 : 1; /*!< [21..21] Descriptor 53 Full Error Enable                                  */
            __IOM uint32_t DFEE52 : 1; /*!< [20..20] Descriptor 52 Full Error Enable                                  */
            __IOM uint32_t DFEE51 : 1; /*!< [19..19] Descriptor 51 Full Error Enable                                  */
            __IOM uint32_t DFEE50 : 1; /*!< [18..18] Descriptor 50 Full Error Enable                                  */
            __IOM uint32_t DFEE49 : 1; /*!< [17..17] Descriptor 49 Full Error Enable                                  */
            __IOM uint32_t DFEE48 : 1; /*!< [16..16] Descriptor 48 Full Error Enable                                  */
            __IOM uint32_t DFEE47 : 1; /*!< [15..15] Descriptor 47 Full Error Enable                                  */
            __IOM uint32_t DFEE46 : 1; /*!< [14..14] Descriptor 46 Full Error Enable                                  */
            __IOM uint32_t DFEE45 : 1; /*!< [13..13] Descriptor 45 Full Error Enable                                  */
            __IOM uint32_t DFEE44 : 1; /*!< [12..12] Descriptor 44 Full Error Enable                                  */
            __IOM uint32_t DFEE43 : 1; /*!< [11..11] Descriptor 43 Full Error Enable                                  */
            __IOM uint32_t DFEE42 : 1; /*!< [10..10] Descriptor 42 Full Error Enable                                  */
            __IOM uint32_t DFEE41 : 1; /*!< [9..9] Descriptor 41 Full Error Enable                                    */
            __IOM uint32_t DFEE40 : 1; /*!< [8..8] Descriptor 40 Full Error Enable                                    */
            __IOM uint32_t DFEE39 : 1; /*!< [7..7] Descriptor 39 Full Error Enable                                    */
            __IOM uint32_t DFEE38 : 1; /*!< [6..6] Descriptor 38 Full Error Enable                                    */
            __IOM uint32_t DFEE37 : 1; /*!< [5..5] Descriptor 37 Full Error Enable                                    */
            __IOM uint32_t DFEE36 : 1; /*!< [4..4] Descriptor 36 Full Error Enable                                    */
            __IOM uint32_t DFEE35 : 1; /*!< [3..3] Descriptor 35 Full Error Enable                                    */
            __IOM uint32_t DFEE34 : 1; /*!< [2..2] Descriptor 34 Full Error Enable                                    */
            __IOM uint32_t DFEE33 : 1; /*!< [1..1] Descriptor 33 Full Error Enable                                    */
            __IOM uint32_t DFEE32 : 1; /*!< [0..0] Descriptor 32 Full Error Enable                                    */
#else
            __IOM uint32_t DFEE32 : 1; /*!< [0..0] Descriptor 32 Full Error Enable                                    */
            __IOM uint32_t DFEE33 : 1; /*!< [1..1] Descriptor 33 Full Error Enable                                    */
            __IOM uint32_t DFEE34 : 1; /*!< [2..2] Descriptor 34 Full Error Enable                                    */
            __IOM uint32_t DFEE35 : 1; /*!< [3..3] Descriptor 35 Full Error Enable                                    */
            __IOM uint32_t DFEE36 : 1; /*!< [4..4] Descriptor 36 Full Error Enable                                    */
            __IOM uint32_t DFEE37 : 1; /*!< [5..5] Descriptor 37 Full Error Enable                                    */
            __IOM uint32_t DFEE38 : 1; /*!< [6..6] Descriptor 38 Full Error Enable                                    */
            __IOM uint32_t DFEE39 : 1; /*!< [7..7] Descriptor 39 Full Error Enable                                    */
            __IOM uint32_t DFEE40 : 1; /*!< [8..8] Descriptor 40 Full Error Enable                                    */
            __IOM uint32_t DFEE41 : 1; /*!< [9..9] Descriptor 41 Full Error Enable                                    */
            __IOM uint32_t DFEE42 : 1; /*!< [10..10] Descriptor 42 Full Error Enable                                  */
            __IOM uint32_t DFEE43 : 1; /*!< [11..11] Descriptor 43 Full Error Enable                                  */
            __IOM uint32_t DFEE44 : 1; /*!< [12..12] Descriptor 44 Full Error Enable                                  */
            __IOM uint32_t DFEE45 : 1; /*!< [13..13] Descriptor 45 Full Error Enable                                  */
            __IOM uint32_t DFEE46 : 1; /*!< [14..14] Descriptor 46 Full Error Enable                                  */
            __IOM uint32_t DFEE47 : 1; /*!< [15..15] Descriptor 47 Full Error Enable                                  */
            __IOM uint32_t DFEE48 : 1; /*!< [16..16] Descriptor 48 Full Error Enable                                  */
            __IOM uint32_t DFEE49 : 1; /*!< [17..17] Descriptor 49 Full Error Enable                                  */
            __IOM uint32_t DFEE50 : 1; /*!< [18..18] Descriptor 50 Full Error Enable                                  */
            __IOM uint32_t DFEE51 : 1; /*!< [19..19] Descriptor 51 Full Error Enable                                  */
            __IOM uint32_t DFEE52 : 1; /*!< [20..20] Descriptor 52 Full Error Enable                                  */
            __IOM uint32_t DFEE53 : 1; /*!< [21..21] Descriptor 53 Full Error Enable                                  */
            __IOM uint32_t DFEE54 : 1; /*!< [22..22] Descriptor 54 Full Error Enable                                  */
            __IOM uint32_t DFEE55 : 1; /*!< [23..23] Descriptor 55 Full Error Enable                                  */
            __IOM uint32_t DFEE56 : 1; /*!< [24..24] Descriptor 56 Full Error Enable                                  */
            __IOM uint32_t DFEE57 : 1; /*!< [25..25] Descriptor 57 Full Error Enable                                  */
            __IOM uint32_t DFEE58 : 1; /*!< [26..26] Descriptor 58 Full Error Enable                                  */
            __IOM uint32_t DFEE59 : 1; /*!< [27..27] Descriptor 59 Full Error Enable                                  */
            __IOM uint32_t DFEE60 : 1; /*!< [28..28] Descriptor 60 Full Error Enable                                  */
            __IOM uint32_t DFEE61 : 1; /*!< [29..29] Descriptor 61 Full Error Enable                                  */
            __IOM uint32_t DFEE62 : 1; /*!< [30..30] Descriptor 62 Full Error Enable                                  */
            __IOM uint32_t DFEE63 : 1; /*!< [31..31] Descriptor 63 Full Error Enable                                  */
#endif
        } GWEIE21_b;
    };

    union
    {
        __IOM uint32_t GWEID21;        /*!< (@ 0x00001218) Error Interrupt Disable Register 21                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DFED63 : 1; /*!< [31..31] Descriptor 63 Full Error Disable                                 */
            __IOM uint32_t DFED62 : 1; /*!< [30..30] Descriptor 62 Full Error Disable                                 */
            __IOM uint32_t DFED61 : 1; /*!< [29..29] Descriptor 61 Full Error Disable                                 */
            __IOM uint32_t DFED60 : 1; /*!< [28..28] Descriptor 60 Full Error Disable                                 */
            __IOM uint32_t DFED59 : 1; /*!< [27..27] Descriptor 59 Full Error Disable                                 */
            __IOM uint32_t DFED58 : 1; /*!< [26..26] Descriptor 58 Full Error Disable                                 */
            __IOM uint32_t DFED57 : 1; /*!< [25..25] Descriptor 57 Full Error Disable                                 */
            __IOM uint32_t DFED56 : 1; /*!< [24..24] Descriptor 56 Full Error Disable                                 */
            __IOM uint32_t DFED55 : 1; /*!< [23..23] Descriptor 55 Full Error Disable                                 */
            __IOM uint32_t DFED54 : 1; /*!< [22..22] Descriptor 54 Full Error Disable                                 */
            __IOM uint32_t DFED53 : 1; /*!< [21..21] Descriptor 53 Full Error Disable                                 */
            __IOM uint32_t DFED52 : 1; /*!< [20..20] Descriptor 52 Full Error Disable                                 */
            __IOM uint32_t DFED51 : 1; /*!< [19..19] Descriptor 51 Full Error Disable                                 */
            __IOM uint32_t DFED50 : 1; /*!< [18..18] Descriptor 50 Full Error Disable                                 */
            __IOM uint32_t DFED49 : 1; /*!< [17..17] Descriptor 49 Full Error Disable                                 */
            __IOM uint32_t DFED48 : 1; /*!< [16..16] Descriptor 48 Full Error Disable                                 */
            __IOM uint32_t DFED47 : 1; /*!< [15..15] Descriptor 47 Full Error Disable                                 */
            __IOM uint32_t DFED46 : 1; /*!< [14..14] Descriptor 46 Full Error Disable                                 */
            __IOM uint32_t DFED45 : 1; /*!< [13..13] Descriptor 45 Full Error Disable                                 */
            __IOM uint32_t DFED44 : 1; /*!< [12..12] Descriptor 44 Full Error Disable                                 */
            __IOM uint32_t DFED43 : 1; /*!< [11..11] Descriptor 43 Full Error Disable                                 */
            __IOM uint32_t DFED42 : 1; /*!< [10..10] Descriptor 42 Full Error Disable                                 */
            __IOM uint32_t DFED41 : 1; /*!< [9..9] Descriptor 41 Full Error Disable                                   */
            __IOM uint32_t DFED40 : 1; /*!< [8..8] Descriptor 40 Full Error Disable                                   */
            __IOM uint32_t DFED39 : 1; /*!< [7..7] Descriptor 39 Full Error Disable                                   */
            __IOM uint32_t DFED38 : 1; /*!< [6..6] Descriptor 38 Full Error Disable                                   */
            __IOM uint32_t DFED37 : 1; /*!< [5..5] Descriptor 37 Full Error Disable                                   */
            __IOM uint32_t DFED36 : 1; /*!< [4..4] Descriptor 36 Full Error Disable                                   */
            __IOM uint32_t DFED35 : 1; /*!< [3..3] Descriptor 35 Full Error Disable                                   */
            __IOM uint32_t DFED34 : 1; /*!< [2..2] Descriptor 34 Full Error Disable                                   */
            __IOM uint32_t DFED33 : 1; /*!< [1..1] Descriptor 33 Full Error Disable                                   */
            __IOM uint32_t DFED32 : 1; /*!< [0..0] Descriptor 32 Full Error Disable                                   */
#else
            __IOM uint32_t DFED32 : 1; /*!< [0..0] Descriptor 32 Full Error Disable                                   */
            __IOM uint32_t DFED33 : 1; /*!< [1..1] Descriptor 33 Full Error Disable                                   */
            __IOM uint32_t DFED34 : 1; /*!< [2..2] Descriptor 34 Full Error Disable                                   */
            __IOM uint32_t DFED35 : 1; /*!< [3..3] Descriptor 35 Full Error Disable                                   */
            __IOM uint32_t DFED36 : 1; /*!< [4..4] Descriptor 36 Full Error Disable                                   */
            __IOM uint32_t DFED37 : 1; /*!< [5..5] Descriptor 37 Full Error Disable                                   */
            __IOM uint32_t DFED38 : 1; /*!< [6..6] Descriptor 38 Full Error Disable                                   */
            __IOM uint32_t DFED39 : 1; /*!< [7..7] Descriptor 39 Full Error Disable                                   */
            __IOM uint32_t DFED40 : 1; /*!< [8..8] Descriptor 40 Full Error Disable                                   */
            __IOM uint32_t DFED41 : 1; /*!< [9..9] Descriptor 41 Full Error Disable                                   */
            __IOM uint32_t DFED42 : 1; /*!< [10..10] Descriptor 42 Full Error Disable                                 */
            __IOM uint32_t DFED43 : 1; /*!< [11..11] Descriptor 43 Full Error Disable                                 */
            __IOM uint32_t DFED44 : 1; /*!< [12..12] Descriptor 44 Full Error Disable                                 */
            __IOM uint32_t DFED45 : 1; /*!< [13..13] Descriptor 45 Full Error Disable                                 */
            __IOM uint32_t DFED46 : 1; /*!< [14..14] Descriptor 46 Full Error Disable                                 */
            __IOM uint32_t DFED47 : 1; /*!< [15..15] Descriptor 47 Full Error Disable                                 */
            __IOM uint32_t DFED48 : 1; /*!< [16..16] Descriptor 48 Full Error Disable                                 */
            __IOM uint32_t DFED49 : 1; /*!< [17..17] Descriptor 49 Full Error Disable                                 */
            __IOM uint32_t DFED50 : 1; /*!< [18..18] Descriptor 50 Full Error Disable                                 */
            __IOM uint32_t DFED51 : 1; /*!< [19..19] Descriptor 51 Full Error Disable                                 */
            __IOM uint32_t DFED52 : 1; /*!< [20..20] Descriptor 52 Full Error Disable                                 */
            __IOM uint32_t DFED53 : 1; /*!< [21..21] Descriptor 53 Full Error Disable                                 */
            __IOM uint32_t DFED54 : 1; /*!< [22..22] Descriptor 54 Full Error Disable                                 */
            __IOM uint32_t DFED55 : 1; /*!< [23..23] Descriptor 55 Full Error Disable                                 */
            __IOM uint32_t DFED56 : 1; /*!< [24..24] Descriptor 56 Full Error Disable                                 */
            __IOM uint32_t DFED57 : 1; /*!< [25..25] Descriptor 57 Full Error Disable                                 */
            __IOM uint32_t DFED58 : 1; /*!< [26..26] Descriptor 58 Full Error Disable                                 */
            __IOM uint32_t DFED59 : 1; /*!< [27..27] Descriptor 59 Full Error Disable                                 */
            __IOM uint32_t DFED60 : 1; /*!< [28..28] Descriptor 60 Full Error Disable                                 */
            __IOM uint32_t DFED61 : 1; /*!< [29..29] Descriptor 61 Full Error Disable                                 */
            __IOM uint32_t DFED62 : 1; /*!< [30..30] Descriptor 62 Full Error Disable                                 */
            __IOM uint32_t DFED63 : 1; /*!< [31..31] Descriptor 63 Full Error Disable                                 */
#endif
        } GWEID21_b;
    };
    __IM uint32_t RESERVED31[25];

    union
    {
        __IOM uint32_t GWEIS3;         /*!< (@ 0x00001280) Error Interrupt Status Register 3                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 28;
            __IOM uint32_t IAOES3 : 1; /*!< [3..3] Incremental Area 3 Overflow Error Status Flag                      */
            __IOM uint32_t IAOES2 : 1; /*!< [2..2] Incremental Area 2 Overflow Error Status Flag                      */
            __IOM uint32_t IAOES1 : 1; /*!< [1..1] Incremental Area 1 Overflow Error Status Flag                      */
            __IOM uint32_t IAOES0 : 1; /*!< [0..0] Incremental Area 0 Overflow Error Status Flag                      */
#else
            __IOM uint32_t IAOES0 : 1; /*!< [0..0] Incremental Area 0 Overflow Error Status Flag                      */
            __IOM uint32_t IAOES1 : 1; /*!< [1..1] Incremental Area 1 Overflow Error Status Flag                      */
            __IOM uint32_t IAOES2 : 1; /*!< [2..2] Incremental Area 2 Overflow Error Status Flag                      */
            __IOM uint32_t IAOES3 : 1; /*!< [3..3] Incremental Area 3 Overflow Error Status Flag                      */
            uint32_t              : 28;
#endif
        } GWEIS3_b;
    };

    union
    {
        __IOM uint32_t GWEIE3;         /*!< (@ 0x00001284) Error Interrupt Enable Register 3                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 28;
            __IOM uint32_t IAOEE3 : 1; /*!< [3..3] Incremental Area 3 Overflow Error Enable                           */
            __IOM uint32_t IAOEE2 : 1; /*!< [2..2] Incremental Area 2 Overflow Error Enable                           */
            __IOM uint32_t IAOEE1 : 1; /*!< [1..1] Incremental Area 1 Overflow Error Enable                           */
            __IOM uint32_t IAOEE0 : 1; /*!< [0..0] Incremental Area 0 Overflow Error Enable                           */
#else
            __IOM uint32_t IAOEE0 : 1; /*!< [0..0] Incremental Area 0 Overflow Error Enable                           */
            __IOM uint32_t IAOEE1 : 1; /*!< [1..1] Incremental Area 1 Overflow Error Enable                           */
            __IOM uint32_t IAOEE2 : 1; /*!< [2..2] Incremental Area 2 Overflow Error Enable                           */
            __IOM uint32_t IAOEE3 : 1; /*!< [3..3] Incremental Area 3 Overflow Error Enable                           */
            uint32_t              : 28;
#endif
        } GWEIE3_b;
    };

    union
    {
        __IOM uint32_t GWEID3;         /*!< (@ 0x00001288) Error Interrupt Disable Register 3                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 28;
            __IOM uint32_t IAOED3 : 1; /*!< [3..3] Incremental Area 3 Overflow Error Disable                          */
            __IOM uint32_t IAOED2 : 1; /*!< [2..2] Incremental Area 2 Overflow Error Disable                          */
            __IOM uint32_t IAOED1 : 1; /*!< [1..1] Incremental Area 1 Overflow Error Disable                          */
            __IOM uint32_t IAOED0 : 1; /*!< [0..0] Incremental Area 0 Overflow Error Disable                          */
#else
            __IOM uint32_t IAOED0 : 1; /*!< [0..0] Incremental Area 0 Overflow Error Disable                          */
            __IOM uint32_t IAOED1 : 1; /*!< [1..1] Incremental Area 1 Overflow Error Disable                          */
            __IOM uint32_t IAOED2 : 1; /*!< [2..2] Incremental Area 2 Overflow Error Disable                          */
            __IOM uint32_t IAOED3 : 1; /*!< [3..3] Incremental Area 3 Overflow Error Disable                          */
            uint32_t              : 28;
#endif
        } GWEID3_b;
    };
    __IM uint32_t RESERVED32;

    union
    {
        __IOM uint32_t GWEIS4;         /*!< (@ 0x00001290) Error Interrupt Status Register 4                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 2;
            __IM uint32_t DSECN    : 6; /*!< [29..24] Data Size Error Chain Number                                     */
            uint32_t               : 6;
            __IOM uint32_t DSEIOS  : 1; /*!< [17..17] Data Size Error Interrupt Overflow Status Flag                   */
            __IOM uint32_t DSES    : 1; /*!< [16..16] Data Size Error Status Flag                                      */
            uint32_t               : 2;
            __IM uint32_t DSSECN   : 6; /*!< [13..8] Descriptor Security Error Chain Number                            */
            uint32_t               : 6;
            __IOM uint32_t DSSEIOS : 1; /*!< [1..1] Descriptor Security Error Interrupt Overflow Status Flag           */
            __IOM uint32_t DSSES   : 1; /*!< [0..0] Descriptor Security Error Status Flag                              */
#else
            __IOM uint32_t DSSES   : 1; /*!< [0..0] Descriptor Security Error Status Flag                              */
            __IOM uint32_t DSSEIOS : 1; /*!< [1..1] Descriptor Security Error Interrupt Overflow Status Flag           */
            uint32_t               : 6;
            __IM uint32_t DSSECN   : 6; /*!< [13..8] Descriptor Security Error Chain Number                            */
            uint32_t               : 2;
            __IOM uint32_t DSES    : 1; /*!< [16..16] Data Size Error Status Flag                                      */
            __IOM uint32_t DSEIOS  : 1; /*!< [17..17] Data Size Error Interrupt Overflow Status Flag                   */
            uint32_t               : 6;
            __IM uint32_t DSECN    : 6; /*!< [29..24] Data Size Error Chain Number                                     */
            uint32_t               : 2;
#endif
        } GWEIS4_b;
    };

    union
    {
        __IOM uint32_t GWEIE4;         /*!< (@ 0x00001294) Error Interrupt Enable Register 4                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t DSEIOE  : 1; /*!< [17..17] Data Size Error Interrupt Overflow Interrupt Enable              */
            __IOM uint32_t DSEE    : 1; /*!< [16..16] Data Size Error Enable                                           */
            uint32_t               : 14;
            __IOM uint32_t DSSEIOE : 1; /*!< [1..1] Descriptor Security Error Interrupt Overflow Enable                */
            __IOM uint32_t DSSEE   : 1; /*!< [0..0] Descriptor Security Error Enable                                   */
#else
            __IOM uint32_t DSSEE   : 1; /*!< [0..0] Descriptor Security Error Enable                                   */
            __IOM uint32_t DSSEIOE : 1; /*!< [1..1] Descriptor Security Error Interrupt Overflow Enable                */
            uint32_t               : 14;
            __IOM uint32_t DSEE    : 1; /*!< [16..16] Data Size Error Enable                                           */
            __IOM uint32_t DSEIOE  : 1; /*!< [17..17] Data Size Error Interrupt Overflow Interrupt Enable              */
            uint32_t               : 14;
#endif
        } GWEIE4_b;
    };

    union
    {
        __IOM uint32_t GWEID4;         /*!< (@ 0x00001298) Error Interrupt Disable Register 4                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t DSEIOD  : 1; /*!< [17..17] Data Size Error Interrupt Overflow Interrupt Disable             */
            __IOM uint32_t DSED    : 1; /*!< [16..16] Data Size Error Disable                                          */
            uint32_t               : 14;
            __IOM uint32_t DSSEIOD : 1; /*!< [1..1] Descriptor Security Error Interrupt Overflow Disable               */
            __IOM uint32_t DSSED   : 1; /*!< [0..0] Descriptor Security Error Disable                                  */
#else
            __IOM uint32_t DSSED   : 1; /*!< [0..0] Descriptor Security Error Disable                                  */
            __IOM uint32_t DSSEIOD : 1; /*!< [1..1] Descriptor Security Error Interrupt Overflow Disable               */
            uint32_t               : 14;
            __IOM uint32_t DSED    : 1; /*!< [16..16] Data Size Error Disable                                          */
            __IOM uint32_t DSEIOD  : 1; /*!< [17..17] Data Size Error Interrupt Overflow Interrupt Disable             */
            uint32_t               : 14;
#endif
        } GWEID4_b;
    };
    __IM uint32_t RESERVED33;

    union
    {
        __IOM uint32_t GWEIS5;         /*!< (@ 0x000012A0) Error Interrupt Status Register 5                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 2;
            __IM uint32_t RXDNECN   : 6; /*!< [29..24] RX Descriptor Number Error Chain Number                          */
            uint32_t                : 6;
            __IOM uint32_t RXDNEIOS : 1; /*!< [17..17] RX Descriptor Number Error Interrupt Overflow Status
                                          *   Flag                                                                      */
            __IOM uint32_t RXDNES  : 1;  /*!< [16..16] RX Descriptor Number Error Status Flag                           */
            uint32_t               : 2;
            __IM uint32_t DCTECN   : 6;  /*!< [13..8] Descriptor Chain Type Error Chain Number                          */
            uint32_t               : 6;
            __IOM uint32_t DCTEIOS : 1;  /*!< [1..1] Descriptor Chain Type Error Interrupt Overflow Status
                                          *   Flag                                                                      */
            __IOM uint32_t DCTES : 1;    /*!< [0..0] Descriptor Chain Type Error Status Flag                            */
#else
            __IOM uint32_t DCTES   : 1;  /*!< [0..0] Descriptor Chain Type Error Status Flag                            */
            __IOM uint32_t DCTEIOS : 1;  /*!< [1..1] Descriptor Chain Type Error Interrupt Overflow Status
                                          *   Flag                                                                      */
            uint32_t                : 6;
            __IM uint32_t DCTECN    : 6; /*!< [13..8] Descriptor Chain Type Error Chain Number                          */
            uint32_t                : 2;
            __IOM uint32_t RXDNES   : 1; /*!< [16..16] RX Descriptor Number Error Status Flag                           */
            __IOM uint32_t RXDNEIOS : 1; /*!< [17..17] RX Descriptor Number Error Interrupt Overflow Status
                                          *   Flag                                                                      */
            uint32_t              : 6;
            __IM uint32_t RXDNECN : 6;   /*!< [29..24] RX Descriptor Number Error Chain Number                          */
            uint32_t              : 2;
#endif
        } GWEIS5_b;
    };

    union
    {
        __IOM uint32_t GWEIE5;         /*!< (@ 0x000012A4) Error Interrupt Enable Register 5                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 14;
            __IOM uint32_t RXDNEIOE : 1; /*!< [17..17] RX Descriptor Number Error Interrupt Overflow Enable             */
            __IOM uint32_t RXDNEE   : 1; /*!< [16..16] RX Descriptor Number Error Enable                                */
            uint32_t                : 14;
            __IOM uint32_t DCTEIOE  : 1; /*!< [1..1] Descriptor Chain Type Error Interrupt Overflow Enable              */
            __IOM uint32_t DCTEE    : 1; /*!< [0..0] Descriptor Chain Type Error Enable                                 */
#else
            __IOM uint32_t DCTEE    : 1; /*!< [0..0] Descriptor Chain Type Error Enable                                 */
            __IOM uint32_t DCTEIOE  : 1; /*!< [1..1] Descriptor Chain Type Error Interrupt Overflow Enable              */
            uint32_t                : 14;
            __IOM uint32_t RXDNEE   : 1; /*!< [16..16] RX Descriptor Number Error Enable                                */
            __IOM uint32_t RXDNEIOE : 1; /*!< [17..17] RX Descriptor Number Error Interrupt Overflow Enable             */
            uint32_t                : 14;
#endif
        } GWEIE5_b;
    };

    union
    {
        __IOM uint32_t GWEID5;         /*!< (@ 0x000012A8) Error Interrupt Disable Register 5                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 14;
            __IOM uint32_t RXDNEIOD : 1; /*!< [17..17] RX Descriptor Number Error Interrupt Overflow Disable            */
            __IOM uint32_t RXDNED   : 1; /*!< [16..16] RX Descriptor Number Error Disable                               */
            uint32_t                : 14;
            __IOM uint32_t DCTEIOD  : 1; /*!< [1..1] Descriptor Chain Type Error Interrupt Overflow Disable             */
            __IOM uint32_t DCTED    : 1; /*!< [0..0] Descriptor Chain Type Error Disable                                */
#else
            __IOM uint32_t DCTED    : 1; /*!< [0..0] Descriptor Chain Type Error Disable                                */
            __IOM uint32_t DCTEIOD  : 1; /*!< [1..1] Descriptor Chain Type Error Interrupt Overflow Disable             */
            uint32_t                : 14;
            __IOM uint32_t RXDNED   : 1; /*!< [16..16] RX Descriptor Number Error Disable                               */
            __IOM uint32_t RXDNEIOD : 1; /*!< [17..17] RX Descriptor Number Error Interrupt Overflow Disable            */
            uint32_t                : 14;
#endif
        } GWEID5_b;
    };
} R_GWCA0_Type;                        /*!< Size = 4780 (0x12ac)                                                      */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_GWCA_REG_H */
