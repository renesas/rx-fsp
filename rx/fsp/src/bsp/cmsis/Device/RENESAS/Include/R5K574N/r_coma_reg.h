/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_COMA_REG_H
#define R_COMA_REG_H

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                          R_COMA                                           ================ */
/* =========================================================================================================================== */

/**
 * @brief Ethernet Common Agent (R_COMA)
 */

typedef struct                         /*!< (@ 0x874C9000) R_COMA Structure                                           */
{
    union
    {
        __IM uint32_t RIPV;            /*!< (@ 0x00000000) IP Version Register                                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 8;
            __IM uint32_t CAIPV : 4;   /*!< [23..20] Common Agent IP Version Number                                   */
            __IM uint32_t FBIPV : 4;   /*!< [19..16] Fabric Bus IP Version Number                                     */
            __IM uint32_t EAIPV : 4;   /*!< [15..12] Ethernet Agent IP Version Number                                 */
            __IM uint32_t FWIPV : 4;   /*!< [11..8] Forwarding Engine IP Version Number                               */
            __IM uint32_t GWIPV : 4;   /*!< [7..4] Gateway CPU Agent IP Version Number                                */
            __IM uint32_t TIPV  : 4;   /*!< [3..0] Top Module IP Version Number                                       */
#else
            __IM uint32_t TIPV  : 4;   /*!< [3..0] Top Module IP Version Number                                       */
            __IM uint32_t GWIPV : 4;   /*!< [7..4] Gateway CPU Agent IP Version Number                                */
            __IM uint32_t FWIPV : 4;   /*!< [11..8] Forwarding Engine IP Version Number                               */
            __IM uint32_t EAIPV : 4;   /*!< [15..12] Ethernet Agent IP Version Number                                 */
            __IM uint32_t FBIPV : 4;   /*!< [19..16] Fabric Bus IP Version Number                                     */
            __IM uint32_t CAIPV : 4;   /*!< [23..20] Common Agent IP Version Number                                   */
            uint32_t            : 8;
#endif
        } RIPV_b;
    };

    union
    {
        __IOM uint32_t RRC;            /*!< (@ 0x00000004) Reset Configuration Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 31;
            __IOM uint32_t RR : 1;     /*!< [0..0] Software Reset                                                     */
#else
            __IOM uint32_t RR : 1;     /*!< [0..0] Software Reset                                                     */
            uint32_t          : 31;
#endif
        } RRC_b;
    };

    union
    {
        __IOM uint32_t RCEC;           /*!< (@ 0x00000008) Clock Enable Configuration Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RCE  : 1;   /*!< [16..16] Clock Enable                                                     */
            uint32_t            : 13;
            __IOM uint32_t ACE2 : 1;   /*!< [2..2] Agent 2 Clock Enable                                               */
            __IOM uint32_t ACE1 : 1;   /*!< [1..1] Agent 1 Clock Enable                                               */
            __IOM uint32_t ACE0 : 1;   /*!< [0..0] Agent 0 Clock Enable                                               */
#else
            __IOM uint32_t ACE0 : 1;   /*!< [0..0] Agent 0 Clock Enable                                               */
            __IOM uint32_t ACE1 : 1;   /*!< [1..1] Agent 1 Clock Enable                                               */
            __IOM uint32_t ACE2 : 1;   /*!< [2..2] Agent 2 Clock Enable                                               */
            uint32_t            : 13;
            __IOM uint32_t RCE  : 1;   /*!< [16..16] Clock Enable                                                     */
            uint32_t            : 15;
#endif
        } RCEC_b;
    };

    union
    {
        __IOM uint32_t RCDC;           /*!< (@ 0x0000000C) Clock Disable Configuration Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 15;
            __IOM uint32_t RCD  : 1;   /*!< [16..16] Clock Disable                                                    */
            uint32_t            : 13;
            __IOM uint32_t ACD2 : 1;   /*!< [2..2] Agent 2 Clock Disable                                              */
            __IOM uint32_t ACD1 : 1;   /*!< [1..1] Agent 1 Clock Disable                                              */
            __IOM uint32_t ACD0 : 1;   /*!< [0..0] Agent 0 Clock Disable                                              */
#else
            __IOM uint32_t ACD0 : 1;   /*!< [0..0] Agent 0 Clock Disable                                              */
            __IOM uint32_t ACD1 : 1;   /*!< [1..1] Agent 1 Clock Disable                                              */
            __IOM uint32_t ACD2 : 1;   /*!< [2..2] Agent 2 Clock Disable                                              */
            uint32_t            : 13;
            __IOM uint32_t RCD  : 1;   /*!< [16..16] Clock Disable                                                    */
            uint32_t            : 15;
#endif
        } RCDC_b;
    };
    __IM uint32_t RESERVED[4];

    union
    {
        __IOM uint32_t CABPIBWMC0;     /*!< (@ 0x00000020) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 0                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC0_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC1;     /*!< (@ 0x00000024) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 1                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC1_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC2;     /*!< (@ 0x00000028) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 2                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC2_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC3;     /*!< (@ 0x0000002C) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 3                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC3_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC4;     /*!< (@ 0x00000030) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 4                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC4_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC5;     /*!< (@ 0x00000034) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 5                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC5_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC6;     /*!< (@ 0x00000038) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 6                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC6_b;
    };

    union
    {
        __IOM uint32_t CABPIBWMC7;     /*!< (@ 0x0000003C) Buffer Pool IPV Based Watermark Configuration
                                        *                  Register 7                                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
#else
            __IOM uint32_t IBUWMPN : 10; /*!< [9..0] IPV Based Unsecure Watermark Pointer Number                        */
            uint32_t               : 6;
            __IOM uint32_t IBSWMPN : 10; /*!< [25..16] IPV Based Secure Watermark Pointer Number                        */
            uint32_t               : 6;
#endif
        } CABPIBWMC7_b;
    };

    union
    {
        __IOM uint32_t CABPWMLC;       /*!< (@ 0x00000040) Buffer Pool Watermark Level Configuration Register         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t WMCL : 10;  /*!< [25..16] Watermark Critical Level                                         */
            uint32_t            : 6;
            __IOM uint32_t WMFL : 10;  /*!< [9..0] Watermark Flush Level                                              */
#else
            __IOM uint32_t WMFL : 10;  /*!< [9..0] Watermark Flush Level                                              */
            uint32_t            : 6;
            __IOM uint32_t WMCL : 10;  /*!< [25..16] Watermark Critical Level                                         */
            uint32_t            : 6;
#endif
        } CABPWMLC_b;
    };
    __IM uint32_t RESERVED1[3];

    union
    {
        __IOM uint32_t CABPPFLC0;      /*!< (@ 0x00000050) Buffer Pointer Pause Frame Level 0 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 6;
            __IOM uint32_t PAL : 10;   /*!< [25..16] Pause Assertion Level                                            */
            uint32_t           : 6;
            __IOM uint32_t PDL : 10;   /*!< [9..0] Pause De-assertion Level                                           */
#else
            __IOM uint32_t PDL : 10;   /*!< [9..0] Pause De-assertion Level                                           */
            uint32_t           : 6;
            __IOM uint32_t PAL : 10;   /*!< [25..16] Pause Assertion Level                                            */
            uint32_t           : 6;
#endif
        } CABPPFLC0_b;
    };

    union
    {
        __IOM uint32_t CABPPFLC1;      /*!< (@ 0x00000054) Buffer Pointer Pause Frame Level 1 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 6;
            __IOM uint32_t PAL : 10;   /*!< [25..16] Pause Assertion Level                                            */
            uint32_t           : 6;
            __IOM uint32_t PDL : 10;   /*!< [9..0] Pause De-assertion Level                                           */
#else
            __IOM uint32_t PDL : 10;   /*!< [9..0] Pause De-assertion Level                                           */
            uint32_t           : 6;
            __IOM uint32_t PAL : 10;   /*!< [25..16] Pause Assertion Level                                            */
            uint32_t           : 6;
#endif
        } CABPPFLC1_b;
    };
    __IM uint32_t RESERVED2[2];

    union
    {
        __IOM uint32_t CABPPWMLC0;     /*!< (@ 0x00000060) Port 0 Buffer Pool Watermark Level Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t PWMCL : 10; /*!< [25..16] Watermark Critical Level                                         */
            uint32_t             : 6;
            __IOM uint32_t PWMFL : 10; /*!< [9..0] Watermark Flush Level                                              */
#else
            __IOM uint32_t PWMFL : 10; /*!< [9..0] Watermark Flush Level                                              */
            uint32_t             : 6;
            __IOM uint32_t PWMCL : 10; /*!< [25..16] Watermark Critical Level                                         */
            uint32_t             : 6;
#endif
        } CABPPWMLC0_b;
    };

    union
    {
        __IOM uint32_t CABPPWMLC1;     /*!< (@ 0x00000064) Port 1 Buffer Pool Watermark Level Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t PWMCL : 10; /*!< [25..16] Watermark Critical Level                                         */
            uint32_t             : 6;
            __IOM uint32_t PWMFL : 10; /*!< [9..0] Watermark Flush Level                                              */
#else
            __IOM uint32_t PWMFL : 10; /*!< [9..0] Watermark Flush Level                                              */
            uint32_t             : 6;
            __IOM uint32_t PWMCL : 10; /*!< [25..16] Watermark Critical Level                                         */
            uint32_t             : 6;
#endif
        } CABPPWMLC1_b;
    };

    union
    {
        __IOM uint32_t CABPPWMLC2;     /*!< (@ 0x00000068) Port 2 Buffer Pool Watermark Level Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t PWMCL : 10; /*!< [25..16] Watermark Critical Level                                         */
            uint32_t             : 6;
            __IOM uint32_t PWMFL : 10; /*!< [9..0] Watermark Flush Level                                              */
#else
            __IOM uint32_t PWMFL : 10; /*!< [9..0] Watermark Flush Level                                              */
            uint32_t             : 6;
            __IOM uint32_t PWMCL : 10; /*!< [25..16] Watermark Critical Level                                         */
            uint32_t             : 6;
#endif
        } CABPPWMLC2_b;
    };
    __IM uint32_t RESERVED3[13];

    union
    {
        __IOM uint32_t CABPPPFLC00;    /*!< (@ 0x000000A0) Port 0 Buffer Pointer Pause Frame Level 0 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
#else
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
#endif
        } CABPPPFLC00_b;
    };

    union
    {
        __IOM uint32_t CABPPPFLC01;    /*!< (@ 0x000000A4) Port 0 Buffer Pointer Pause Frame Level 1 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
#else
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
#endif
        } CABPPPFLC01_b;
    };

    union
    {
        __IOM uint32_t CABPPPFLC10;    /*!< (@ 0x000000A8) Port 1 Buffer Pointer Pause Frame Level 0 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
#else
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
#endif
        } CABPPPFLC10_b;
    };

    union
    {
        __IOM uint32_t CABPPPFLC11;    /*!< (@ 0x000000AC) Port 1 Buffer Pointer Pause Frame Level 1 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
#else
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
#endif
        } CABPPPFLC11_b;
    };

    union
    {
        __IOM uint32_t CABPPPFLC20;    /*!< (@ 0x000000B0) Port 2 Buffer Pointer Pause Frame Level 0 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
#else
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
#endif
        } CABPPPFLC20_b;
    };

    union
    {
        __IOM uint32_t CABPPPFLC21;    /*!< (@ 0x000000B4) Port 2 Buffer Pointer Pause Frame Level 1 Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
#else
            __IOM uint32_t PPDL : 10;  /*!< [9..0] Pause De-Assertion Level                                           */
            uint32_t            : 6;
            __IOM uint32_t PPAL : 10;  /*!< [25..16] Pause Assertion Level                                            */
            uint32_t            : 6;
#endif
        } CABPPPFLC21_b;
    };
    __IM uint32_t RESERVED4[18];

    union
    {
        __IOM uint32_t CABPULC0;       /*!< (@ 0x00000100) Port 0 Buffer Pointer Utilization Level Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t MNNPN : 10; /*!< [25..16] Minimum Number of Pointer                                        */
            uint32_t             : 6;
            __IOM uint32_t MXNPN : 10; /*!< [9..0] Maximum Number of Pointer                                          */
#else
            __IOM uint32_t MXNPN : 10; /*!< [9..0] Maximum Number of Pointer                                          */
            uint32_t             : 6;
            __IOM uint32_t MNNPN : 10; /*!< [25..16] Minimum Number of Pointer                                        */
            uint32_t             : 6;
#endif
        } CABPULC0_b;
    };

    union
    {
        __IOM uint32_t CABPULC1;       /*!< (@ 0x00000104) Port 1 Buffer Pointer Utilization Level Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t MNNPN : 10; /*!< [25..16] Minimum Number of Pointer                                        */
            uint32_t             : 6;
            __IOM uint32_t MXNPN : 10; /*!< [9..0] Maximum Number of Pointer                                          */
#else
            __IOM uint32_t MXNPN : 10; /*!< [9..0] Maximum Number of Pointer                                          */
            uint32_t             : 6;
            __IOM uint32_t MNNPN : 10; /*!< [25..16] Minimum Number of Pointer                                        */
            uint32_t             : 6;
#endif
        } CABPULC1_b;
    };

    union
    {
        __IOM uint32_t CABPULC2;       /*!< (@ 0x00000108) Port 2 Buffer Pointer Utilization Level Configuration
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 6;
            __IOM uint32_t MNNPN : 10; /*!< [25..16] Minimum Number of Pointer                                        */
            uint32_t             : 6;
            __IOM uint32_t MXNPN : 10; /*!< [9..0] Maximum Number of Pointer                                          */
#else
            __IOM uint32_t MXNPN : 10; /*!< [9..0] Maximum Number of Pointer                                          */
            uint32_t             : 6;
            __IOM uint32_t MNNPN : 10; /*!< [25..16] Minimum Number of Pointer                                        */
            uint32_t             : 6;
#endif
        } CABPULC2_b;
    };
    __IM uint32_t RESERVED5[13];

    union
    {
        __IOM uint32_t CABPIRM;        /*!< (@ 0x00000140) Buffer Pool Initialization Register Monitoring
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 30;
            __IM uint32_t  BPR   : 1;  /*!< [1..1] Buffer Pool Ready                                                  */
            __IOM uint32_t BPIOG : 1;  /*!< [0..0] Buffer Pool Initialization Ongoing                                 */
#else
            __IOM uint32_t BPIOG : 1;  /*!< [0..0] Buffer Pool Initialization Ongoing                                 */
            __IM uint32_t  BPR   : 1;  /*!< [1..1] Buffer Pool Ready                                                  */
            uint32_t             : 30;
#endif
        } CABPIRM_b;
    };

    union
    {
        __IM uint32_t CABPPCM;         /*!< (@ 0x00000144) Buffer Pool Pointer Count Monitoring Register              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 6;
            __IM uint32_t TPC : 10;    /*!< [25..16] Total Pointer Count                                              */
            uint32_t          : 6;
            __IM uint32_t RPC : 10;    /*!< [9..0] Remaining Pointer Count                                            */
#else
            __IM uint32_t RPC : 10;    /*!< [9..0] Remaining Pointer Count                                            */
            uint32_t          : 6;
            __IM uint32_t TPC : 10;    /*!< [25..16] Total Pointer Count                                              */
            uint32_t          : 6;
#endif
        } CABPPCM_b;
    };

    union
    {
        __IM uint32_t CABPLCM;         /*!< (@ 0x00000148) Buffer Pool Pointer Least Count Monitoring Register        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 22;
            __IM uint32_t LRC : 10;    /*!< [9..0] Least Remaining Pointer Count                                      */
#else
            __IM uint32_t LRC : 10;    /*!< [9..0] Least Remaining Pointer Count                                      */
            uint32_t          : 22;
#endif
        } CABPLCM_b;
    };
    __IM uint32_t RESERVED6[13];

    union
    {
        __IM uint32_t CABPCPM0;        /*!< (@ 0x00000180) Port 0 Buffer Pointer Count Monitoring Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t RPCP : 10;   /*!< [9..0] Received Pointer Count                                             */
#else
            __IM uint32_t RPCP : 10;   /*!< [9..0] Received Pointer Count                                             */
            uint32_t           : 22;
#endif
        } CABPCPM0_b;
    };

    union
    {
        __IM uint32_t CABPCPM1;        /*!< (@ 0x00000184) Port 1 Buffer Pointer Count Monitoring Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t RPCP : 10;   /*!< [9..0] Received Pointer Count                                             */
#else
            __IM uint32_t RPCP : 10;   /*!< [9..0] Received Pointer Count                                             */
            uint32_t           : 22;
#endif
        } CABPCPM1_b;
    };

    union
    {
        __IM uint32_t CABPCPM2;        /*!< (@ 0x00000188) Port 2 Buffer Pointer Count Monitoring Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 22;
            __IM uint32_t RPCP : 10;   /*!< [9..0] Received Pointer Count                                             */
#else
            __IM uint32_t RPCP : 10;   /*!< [9..0] Received Pointer Count                                             */
            uint32_t           : 22;
#endif
        } CABPCPM2_b;
    };
    __IM uint32_t RESERVED7[29];

    union
    {
        __IM uint32_t CABPMCPM0;       /*!< (@ 0x00000200) Port 0 Buffer Pointer Maximum Count Monitoring
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 22;
            __IM uint32_t RPMCP : 10;  /*!< [9..0] Received Pointer Maximum Count                                     */
#else
            __IM uint32_t RPMCP : 10;  /*!< [9..0] Received Pointer Maximum Count                                     */
            uint32_t            : 22;
#endif
        } CABPMCPM0_b;
    };

    union
    {
        __IM uint32_t CABPMCPM1;       /*!< (@ 0x00000204) Port 1 Buffer Pointer Maximum Count Monitoring
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 22;
            __IM uint32_t RPMCP : 10;  /*!< [9..0] Received Pointer Maximum Count                                     */
#else
            __IM uint32_t RPMCP : 10;  /*!< [9..0] Received Pointer Maximum Count                                     */
            uint32_t            : 22;
#endif
        } CABPMCPM1_b;
    };

    union
    {
        __IM uint32_t CABPMCPM2;       /*!< (@ 0x00000208) Port 2 Buffer Pointer Maximum Count Monitoring
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 22;
            __IM uint32_t RPMCP : 10;  /*!< [9..0] Received Pointer Maximum Count                                     */
#else
            __IM uint32_t RPMCP : 10;  /*!< [9..0] Received Pointer Maximum Count                                     */
            uint32_t            : 22;
#endif
        } CABPMCPM2_b;
    };
    __IM uint32_t RESERVED8[61];

    union
    {
        __IM uint32_t CARDNM;          /*!< (@ 0x00000300) Rejected Descriptor Number Monitoring Register             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 22;
            __IM uint32_t RDNRR : 10;  /*!< [9..0] Rejected Descriptor Number in Reject RAM                           */
#else
            __IM uint32_t RDNRR : 10;  /*!< [9..0] Rejected Descriptor Number in Reject RAM                           */
            uint32_t            : 22;
#endif
        } CARDNM_b;
    };

    union
    {
        __IM uint32_t CARDMNM;         /*!< (@ 0x00000304) Rejected Descriptor Maximum Number Monitoring
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 22;
            __IM uint32_t RDMNRR : 10; /*!< [9..0] Rejected Descriptor Maximum Number in Reject RAM                   */
#else
            __IM uint32_t RDMNRR : 10; /*!< [9..0] Rejected Descriptor Maximum Number in Reject RAM                   */
            uint32_t             : 22;
#endif
        } CARDMNM_b;
    };
    __IM uint32_t RESERVED9[2];

    union
    {
        __IM uint32_t CARDCN;          /*!< (@ 0x00000310) Rejected Descriptor Counter Register                       */

        struct
        {
            __IM uint32_t RDN : 32;    /*!< [31..0] Rejected Descriptor Number                                        */
        } CARDCN_b;
    };
    __IM uint32_t RESERVED10[59];

    union
    {
        __IOM uint32_t CAEIS0;         /*!< (@ 0x00000400) Error Interrupt Status Register 0                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 21;
            __IOM uint32_t WMFLOS : 1; /*!< [10..10] Watermark Flush Level Overtook Status Flag                       */
            __IOM uint32_t WMCLOS : 1; /*!< [9..9] Watermark Critical Level Overtook Status Flag                      */
            __IOM uint32_t BPOPS  : 1; /*!< [8..8] Buffer Pool Out of Pointer Status Flag                             */
            uint32_t              : 8;
#else
            uint32_t              : 8;
            __IOM uint32_t BPOPS  : 1; /*!< [8..8] Buffer Pool Out of Pointer Status Flag                             */
            __IOM uint32_t WMCLOS : 1; /*!< [9..9] Watermark Critical Level Overtook Status Flag                      */
            __IOM uint32_t WMFLOS : 1; /*!< [10..10] Watermark Flush Level Overtook Status Flag                       */
            uint32_t              : 21;
#endif
        } CAEIS0_b;
    };

    union
    {
        __IOM uint32_t CAEIE0;         /*!< (@ 0x00000404) Error Interrupt Enable Register 0                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 21;
            __IOM uint32_t WMFLOE : 1; /*!< [10..10] Watermark Flush Level Overtook Enable                            */
            __IOM uint32_t WMCLOE : 1; /*!< [9..9] Watermark Critical Level Overtook Enable                           */
            __IOM uint32_t BPOPE  : 1; /*!< [8..8] Buffer Pool Out of Pointer Enable                                  */
            uint32_t              : 8;
#else
            uint32_t              : 8;
            __IOM uint32_t BPOPE  : 1; /*!< [8..8] Buffer Pool Out of Pointer Enable                                  */
            __IOM uint32_t WMCLOE : 1; /*!< [9..9] Watermark Critical Level Overtook Enable                           */
            __IOM uint32_t WMFLOE : 1; /*!< [10..10] Watermark Flush Level Overtook Enable                            */
            uint32_t              : 21;
#endif
        } CAEIE0_b;
    };

    union
    {
        __IOM uint32_t CAEID0;         /*!< (@ 0x00000408) Error Interrupt Disable Register 0                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 21;
            __IOM uint32_t WMFLOD : 1; /*!< [10..10] Watermark Flush Level Overtook Disable                           */
            __IOM uint32_t WMCLOD : 1; /*!< [9..9] Watermark Critical Level Overtook Disable                          */
            __IOM uint32_t BPOPD  : 1; /*!< [8..8] Buffer Pool Out of Pointer Disable                                 */
            uint32_t              : 8;
#else
            uint32_t              : 8;
            __IOM uint32_t BPOPD  : 1; /*!< [8..8] Buffer Pool Out of Pointer Disable                                 */
            __IOM uint32_t WMCLOD : 1; /*!< [9..9] Watermark Critical Level Overtook Disable                          */
            __IOM uint32_t WMFLOD : 1; /*!< [10..10] Watermark Flush Level Overtook Disable                           */
            uint32_t              : 21;
#endif
        } CAEID0_b;
    };
    __IM uint32_t RESERVED11;

    union
    {
        __IOM uint32_t CAEIS1;         /*!< (@ 0x00000410) Error Interrupt Status Register 1                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 13;
            __IOM uint32_t PWMFLOS2 : 1; /*!< [18..18] Port 2 Watermark Flush Level Overtook Status Flag                */
            __IOM uint32_t PWMFLOS1 : 1; /*!< [17..17] Port 1 Watermark Flush Level Overtook Status Flag                */
            __IOM uint32_t PWMFLOS0 : 1; /*!< [16..16] Port 0 Watermark Flush Level Overtook Status Flag                */
            uint32_t                : 13;
            __IOM uint32_t PWMCLOS2 : 1; /*!< [2..2] Port 2 Watermark Critical Level Overtook Status Flag               */
            __IOM uint32_t PWMCLOS1 : 1; /*!< [1..1] Port 1 Watermark Critical Level Overtook Status Flag               */
            __IOM uint32_t PWMCLOS0 : 1; /*!< [0..0] Port 0 Watermark Critical Level Overtook Status Flag               */
#else
            __IOM uint32_t PWMCLOS0 : 1; /*!< [0..0] Port 0 Watermark Critical Level Overtook Status Flag               */
            __IOM uint32_t PWMCLOS1 : 1; /*!< [1..1] Port 1 Watermark Critical Level Overtook Status Flag               */
            __IOM uint32_t PWMCLOS2 : 1; /*!< [2..2] Port 2 Watermark Critical Level Overtook Status Flag               */
            uint32_t                : 13;
            __IOM uint32_t PWMFLOS0 : 1; /*!< [16..16] Port 0 Watermark Flush Level Overtook Status Flag                */
            __IOM uint32_t PWMFLOS1 : 1; /*!< [17..17] Port 1 Watermark Flush Level Overtook Status Flag                */
            __IOM uint32_t PWMFLOS2 : 1; /*!< [18..18] Port 2 Watermark Flush Level Overtook Status Flag                */
            uint32_t                : 13;
#endif
        } CAEIS1_b;
    };

    union
    {
        __IOM uint32_t CAEIE1;         /*!< (@ 0x00000414) Error Interrupt Enable Register 1                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 13;
            __IOM uint32_t PWMFLOE2 : 1; /*!< [18..18] Port 2 Watermark Flush Level Overtook Enable                     */
            __IOM uint32_t PWMFLOE1 : 1; /*!< [17..17] Port 1 Watermark Flush Level Overtook Enable                     */
            __IOM uint32_t PWMFLOE0 : 1; /*!< [16..16] Port 0 Watermark Flush Level Overtook Enable                     */
            uint32_t                : 13;
            __IOM uint32_t PWMCLOE2 : 1; /*!< [2..2] Port 2 Watermark Critical Level Overtook Enable                    */
            __IOM uint32_t PWMCLOE1 : 1; /*!< [1..1] Port 1 Watermark Critical Level Overtook Enable                    */
            __IOM uint32_t PWMCLOE0 : 1; /*!< [0..0] Port 0 Watermark Critical Level Overtook Enable                    */
#else
            __IOM uint32_t PWMCLOE0 : 1; /*!< [0..0] Port 0 Watermark Critical Level Overtook Enable                    */
            __IOM uint32_t PWMCLOE1 : 1; /*!< [1..1] Port 1 Watermark Critical Level Overtook Enable                    */
            __IOM uint32_t PWMCLOE2 : 1; /*!< [2..2] Port 2 Watermark Critical Level Overtook Enable                    */
            uint32_t                : 13;
            __IOM uint32_t PWMFLOE0 : 1; /*!< [16..16] Port 0 Watermark Flush Level Overtook Enable                     */
            __IOM uint32_t PWMFLOE1 : 1; /*!< [17..17] Port 1 Watermark Flush Level Overtook Enable                     */
            __IOM uint32_t PWMFLOE2 : 1; /*!< [18..18] Port 2 Watermark Flush Level Overtook Enable                     */
            uint32_t                : 13;
#endif
        } CAEIE1_b;
    };

    union
    {
        __IOM uint32_t CAEID1;         /*!< (@ 0x00000418) Error Interrupt Disable Register 1                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 13;
            __IOM uint32_t PWMFLOD2 : 1; /*!< [18..18] Port 2 Watermark Flush Level Overtook Disable                    */
            __IOM uint32_t PWMFLOD1 : 1; /*!< [17..17] Port 1 Watermark Flush Level Overtook Disable                    */
            __IOM uint32_t PWMFLOD0 : 1; /*!< [16..16] Port 0 Watermark Flush Level Overtook Disable                    */
            uint32_t                : 13;
            __IOM uint32_t PWMCLOD2 : 1; /*!< [2..2] Port 2 Watermark Critical Level Overtook Disable                   */
            __IOM uint32_t PWMCLOD1 : 1; /*!< [1..1] Port 1 Watermark Critical Level Overtook Disable                   */
            __IOM uint32_t PWMCLOD0 : 1; /*!< [0..0] Port 0 Watermark Critical Level Overtook Disable                   */
#else
            __IOM uint32_t PWMCLOD0 : 1; /*!< [0..0] Port 0 Watermark Critical Level Overtook Disable                   */
            __IOM uint32_t PWMCLOD1 : 1; /*!< [1..1] Port 1 Watermark Critical Level Overtook Disable                   */
            __IOM uint32_t PWMCLOD2 : 1; /*!< [2..2] Port 2 Watermark Critical Level Overtook Disable                   */
            uint32_t                : 13;
            __IOM uint32_t PWMFLOD0 : 1; /*!< [16..16] Port 0 Watermark Flush Level Overtook Disable                    */
            __IOM uint32_t PWMFLOD1 : 1; /*!< [17..17] Port 1 Watermark Flush Level Overtook Disable                    */
            __IOM uint32_t PWMFLOD2 : 1; /*!< [18..18] Port 2 Watermark Flush Level Overtook Disable                    */
            uint32_t                : 13;
#endif
        } CAEID1_b;
    };
    __IM uint32_t RESERVED12[9];

    union
    {
        __IOM uint32_t CAMIS0;         /*!< (@ 0x00000440) Monitoring Interrupt Status Register 0                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IOM uint32_t PFS1 : 1;   /*!< [1..1] Pause Frame Status Flag 1                                          */
            __IOM uint32_t PFS0 : 1;   /*!< [0..0] Pause Frame Status Flag 0                                          */
#else
            __IOM uint32_t PFS0 : 1;   /*!< [0..0] Pause Frame Status Flag 0                                          */
            __IOM uint32_t PFS1 : 1;   /*!< [1..1] Pause Frame Status Flag 1                                          */
            uint32_t            : 30;
#endif
        } CAMIS0_b;
    };

    union
    {
        __IOM uint32_t CAMIE0;         /*!< (@ 0x00000444) Monitoring Interrupt Enable Register 0                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IOM uint32_t PFE1 : 1;   /*!< [1..1] Pause Frame Enable 1                                               */
            __IOM uint32_t PFE0 : 1;   /*!< [0..0] Pause Frame Enable 0                                               */
#else
            __IOM uint32_t PFE0 : 1;   /*!< [0..0] Pause Frame Enable 0                                               */
            __IOM uint32_t PFE1 : 1;   /*!< [1..1] Pause Frame Enable 1                                               */
            uint32_t            : 30;
#endif
        } CAMIE0_b;
    };

    union
    {
        __IOM uint32_t CAMID0;         /*!< (@ 0x00000448) Monitoring Interrupt Disable Register 0                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IOM uint32_t PFD1 : 1;   /*!< [1..1] Pause Frame Disable 1                                              */
            __IOM uint32_t PFD0 : 1;   /*!< [0..0] Pause Frame Disable 0                                              */
#else
            __IOM uint32_t PFD0 : 1;   /*!< [0..0] Pause Frame Disable 0                                              */
            __IOM uint32_t PFD1 : 1;   /*!< [1..1] Pause Frame Disable 1                                              */
            uint32_t            : 30;
#endif
        } CAMID0_b;
    };
    __IM uint32_t RESERVED13;

    union
    {
        __IOM uint32_t CAMIS1;         /*!< (@ 0x00000450) Monitoring Interrupt Status Register 1                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 26;
            __IOM uint32_t PPFS21 : 1; /*!< [5..5] Port 2 Pause Frame Status Flag 1                                   */
            __IOM uint32_t PPFS20 : 1; /*!< [4..4] Port 2 Pause Frame Status Flag 0                                   */
            __IOM uint32_t PPFS11 : 1; /*!< [3..3] Port 1 Pause Frame Status Flag 1                                   */
            __IOM uint32_t PPFS10 : 1; /*!< [2..2] Port 1 Pause Frame Status Flag 0                                   */
            __IOM uint32_t PPFS01 : 1; /*!< [1..1] Port 0 Pause Frame Status Flag 1                                   */
            __IOM uint32_t PPFS00 : 1; /*!< [0..0] Port 0 Pause Frame Status Flag 0                                   */
#else
            __IOM uint32_t PPFS00 : 1; /*!< [0..0] Port 0 Pause Frame Status Flag 0                                   */
            __IOM uint32_t PPFS01 : 1; /*!< [1..1] Port 0 Pause Frame Status Flag 1                                   */
            __IOM uint32_t PPFS10 : 1; /*!< [2..2] Port 1 Pause Frame Status Flag 0                                   */
            __IOM uint32_t PPFS11 : 1; /*!< [3..3] Port 1 Pause Frame Status Flag 1                                   */
            __IOM uint32_t PPFS20 : 1; /*!< [4..4] Port 2 Pause Frame Status Flag 0                                   */
            __IOM uint32_t PPFS21 : 1; /*!< [5..5] Port 2 Pause Frame Status Flag 1                                   */
            uint32_t              : 26;
#endif
        } CAMIS1_b;
    };

    union
    {
        __IOM uint32_t CAMIE1;         /*!< (@ 0x00000454) Monitoring Interrupt Enable Register 1                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 26;
            __IOM uint32_t PPFE21 : 1; /*!< [5..5] Port 2 Pause Frame Enable 1                                        */
            __IOM uint32_t PPFE20 : 1; /*!< [4..4] Port 2 Pause Frame Enable 0                                        */
            __IOM uint32_t PPFE11 : 1; /*!< [3..3] Port 1 Pause Frame Enable 1                                        */
            __IOM uint32_t PPFE10 : 1; /*!< [2..2] Port 1 Pause Frame Enable 0                                        */
            __IOM uint32_t PPFE01 : 1; /*!< [1..1] Port 0 Pause Frame Enable 1                                        */
            __IOM uint32_t PPFE00 : 1; /*!< [0..0] Port 0 Pause Frame Enable 0                                        */
#else
            __IOM uint32_t PPFE00 : 1; /*!< [0..0] Port 0 Pause Frame Enable 0                                        */
            __IOM uint32_t PPFE01 : 1; /*!< [1..1] Port 0 Pause Frame Enable 1                                        */
            __IOM uint32_t PPFE10 : 1; /*!< [2..2] Port 1 Pause Frame Enable 0                                        */
            __IOM uint32_t PPFE11 : 1; /*!< [3..3] Port 1 Pause Frame Enable 1                                        */
            __IOM uint32_t PPFE20 : 1; /*!< [4..4] Port 2 Pause Frame Enable 0                                        */
            __IOM uint32_t PPFE21 : 1; /*!< [5..5] Port 2 Pause Frame Enable 1                                        */
            uint32_t              : 26;
#endif
        } CAMIE1_b;
    };

    union
    {
        __IOM uint32_t CAMID1;         /*!< (@ 0x00000458) Monitoring Interrupt Disable Register 1                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 26;
            __IOM uint32_t PPFD21 : 1; /*!< [5..5] Port 2 Pause Frame Disable 1                                       */
            __IOM uint32_t PPFD20 : 1; /*!< [4..4] Port 2 Pause Frame Disable 0                                       */
            __IOM uint32_t PPFD11 : 1; /*!< [3..3] Port 1 Pause Frame Disable 1                                       */
            __IOM uint32_t PPFD10 : 1; /*!< [2..2] Port 1 Pause Frame Disable 0                                       */
            __IOM uint32_t PPFD01 : 1; /*!< [1..1] Port 0 Pause Frame Disable 1                                       */
            __IOM uint32_t PPFD00 : 1; /*!< [0..0] Port 0 Pause Frame Disable 0                                       */
#else
            __IOM uint32_t PPFD00 : 1; /*!< [0..0] Port 0 Pause Frame Disable 0                                       */
            __IOM uint32_t PPFD01 : 1; /*!< [1..1] Port 0 Pause Frame Disable 1                                       */
            __IOM uint32_t PPFD10 : 1; /*!< [2..2] Port 1 Pause Frame Disable 0                                       */
            __IOM uint32_t PPFD11 : 1; /*!< [3..3] Port 1 Pause Frame Disable 1                                       */
            __IOM uint32_t PPFD20 : 1; /*!< [4..4] Port 2 Pause Frame Disable 0                                       */
            __IOM uint32_t PPFD21 : 1; /*!< [5..5] Port 2 Pause Frame Disable 1                                       */
            uint32_t              : 26;
#endif
        } CAMID1_b;
    };
} R_COMA_Type;                         /*!< Size = 1116 (0x45c)                                                       */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_COMA_REG_H */
