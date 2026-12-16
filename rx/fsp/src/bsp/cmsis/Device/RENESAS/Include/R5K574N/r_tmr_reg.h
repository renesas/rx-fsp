/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_TMR_REG_H
#define R_TMR_REG_H

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                           R_TMR                                           ================ */
/* =========================================================================================================================== */

/**
 * @brief 8-Bit Timer (R_TMR)
 */

typedef struct                         /*!< (@ 0x87825000) R_TMR Structure                                            */
{
    union
    {
        __IOM uint8_t TCR[2];          /*!< (@ 0x00000000) Timer Control Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint8_t CMIEB : 1;   /*!< [7..7] Compare Match B Interrupt Enable                                   */
            __IOM uint8_t CMIEA : 1;   /*!< [6..6] Compare Match A Interrupt Enable                                   */
            __IOM uint8_t OVIE  : 1;   /*!< [5..5] Overflow Interrupt Enable                                          */
            __IOM uint8_t CCLR  : 2;   /*!< [4..3] Counter Clear                                                      */
            uint8_t             : 3;
#else
            uint8_t             : 3;
            __IOM uint8_t CCLR  : 2;   /*!< [4..3] Counter Clear                                                      */
            __IOM uint8_t OVIE  : 1;   /*!< [5..5] Overflow Interrupt Enable                                          */
            __IOM uint8_t CMIEA : 1;   /*!< [6..6] Compare Match A Interrupt Enable                                   */
            __IOM uint8_t CMIEB : 1;   /*!< [7..7] Compare Match B Interrupt Enable                                   */
#endif
        } TCR_b[2];
    };

    union
    {
        __IOM uint8_t TCSR[2];         /*!< (@ 0x00000002) Timer Control/Status Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t           : 4;
            __IOM uint8_t OSB : 2;     /*!< [3..2] Output Select B                                                    */
            __IOM uint8_t OSA : 2;     /*!< [1..0] Output Select A                                                    */
#else
            __IOM uint8_t OSA : 2;     /*!< [1..0] Output Select A                                                    */
            __IOM uint8_t OSB : 2;     /*!< [3..2] Output Select B                                                    */
            uint8_t           : 4;
#endif
        } TCSR_b[2];
    };

    union
    {
        __IOM uint16_t TCORA;          /*!< (@ 0x00000004) Time Constant Register A                                   */

        union
        {
            __IOM uint8_t TCORA_BY[2]; /*!< (@ 0x00000004) Time Constant Register A (Byte access)                     */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t TCORA : 8; /*!< [7..0] Byte access field                                                  */
#else
                __IOM uint8_t TCORA : 8; /*!< [7..0] Byte access field                                                  */
#endif
            } TCORA_BY_b[2];
        };
    };

    union
    {
        __IOM uint16_t TCORB;          /*!< (@ 0x00000006) Time Constant Register B                                   */

        union
        {
            __IOM uint8_t TCORB_BY[2]; /*!< (@ 0x00000006) Time Constant Register B (Byte access)                     */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t TCORB : 8; /*!< [7..0] Byte access field                                                  */
#else
                __IOM uint8_t TCORB : 8; /*!< [7..0] Byte access field                                                  */
#endif
            } TCORB_BY_b[2];
        };
    };

    union
    {
        __IOM uint16_t TCNT;           /*!< (@ 0x00000008) Timer Counter                                              */

        union
        {
            __IOM uint8_t TCNT_BY[2];  /*!< (@ 0x00000008) Timer Counter (Byte access)                                */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t TCNT : 8; /*!< [7..0] Byte access field                                                  */
#else
                __IOM uint8_t TCNT : 8; /*!< [7..0] Byte access field                                                  */
#endif
            } TCNT_BY_b[2];
        };
    };

    union
    {
        __IOM uint8_t TCCR[2];         /*!< (@ 0x0000000A) Timer Counter Control Register                             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint8_t TMRIS : 1;   /*!< [7..7] Timer Reset Detection Condition Select                             */
            uint8_t             : 2;
            __IOM uint8_t CSS   : 2;   /*!< [4..3] Clock Source Select                                                */
            __IOM uint8_t CKS   : 3;   /*!< [2..0] Clock Select                                                       */
#else
            __IOM uint8_t CKS   : 3;   /*!< [2..0] Clock Select                                                       */
            __IOM uint8_t CSS   : 2;   /*!< [4..3] Clock Source Select                                                */
            uint8_t             : 2;
            __IOM uint8_t TMRIS : 1;   /*!< [7..7] Timer Reset Detection Condition Select                             */
#endif
        } TCCR_b[2];
    };

    union
    {
        __IOM uint8_t TCSTR[2];        /*!< (@ 0x0000000C) Timer Counter Start Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t           : 7;
            __IOM uint8_t TCS : 1;     /*!< [0..0] Timer Counter Status                                               */
#else
            __IOM uint8_t TCS : 1;     /*!< [0..0] Timer Counter Status                                               */
            uint8_t           : 7;
#endif
        } TCSTR_b[2];
    };
} R_TMR_Type;                          /*!< Size = 14 (0xe)                                                           */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_TMR_REG_H */
