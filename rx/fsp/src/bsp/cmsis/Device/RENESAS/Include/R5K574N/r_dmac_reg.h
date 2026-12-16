/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_DMAC_REG_H
#define R_DMAC_REG_H

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                          R_DMAC0                                          ================ */
/* =========================================================================================================================== */

/**
 * @brief DMA Controller 0 (R_DMAC0)
 */

typedef struct                         /*!< (@ 0x87007000) R_DMAC0 Structure                                          */
{
    __IOM uint32_t DMSAR;              /*!< (@ 0x00000000) DMA Source Address Register                                */
    __IOM uint32_t DMDAR;              /*!< (@ 0x00000004) DMA Destination Address Register                           */

    union
    {
        __IOM uint32_t DMCRA;          /*!< (@ 0x00000008) DMA Transfer Count Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 6;
            __IOM uint32_t DMCRAH : 10; /*!< [25..16] Upper Bits of Transfer Count                                     */
            __IOM uint32_t DMCRAL : 16; /*!< [15..0] Lower Bits of Transfer Count                                      */
#else
            __IOM uint32_t DMCRAL : 16; /*!< [15..0] Lower Bits of Transfer Count                                      */
            __IOM uint32_t DMCRAH : 10; /*!< [25..16] Upper Bits of Transfer Count                                     */
            uint32_t              : 6;
#endif
        } DMCRA_b;
    };

    union
    {
        __IOM uint32_t DMCRB;          /*!< (@ 0x0000000C) DMA Block Transfer Count Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DMCRBH : 16; /*!< [31..16] Upper Bits of Block Transfer Count                               */
            __IOM uint32_t DMCRBL : 16; /*!< [15..0] Lower Bits of Block Transfer Count                                */
#else
            __IOM uint32_t DMCRBL : 16; /*!< [15..0] Lower Bits of Block Transfer Count                                */
            __IOM uint32_t DMCRBH : 16; /*!< [31..16] Upper Bits of Block Transfer Count                               */
#endif
        } DMCRB_b;
    };

    union
    {
        __IOM uint16_t DMTMD;          /*!< (@ 0x00000010) DMA Transfer Mode Register                                 */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint16_t MD   : 2;   /*!< [15..14] Transfer Mode Select                                             */
            __IOM uint16_t DTS  : 2;   /*!< [13..12] Repeat Area Select                                               */
            uint16_t            : 1;
            __IOM uint16_t TKP  : 1;   /*!< [10..10] Transfer Keeping                                                 */
            __IOM uint16_t SZ   : 2;   /*!< [9..8] Transfer Data Size                                                 */
            uint16_t            : 6;
            __IOM uint16_t DCTG : 2;   /*!< [1..0] Transfer Request Source Select                                     */
#else
            __IOM uint16_t DCTG : 2;   /*!< [1..0] Transfer Request Source Select                                     */
            uint16_t            : 6;
            __IOM uint16_t SZ   : 2;   /*!< [9..8] Transfer Data Size                                                 */
            __IOM uint16_t TKP  : 1;   /*!< [10..10] Transfer Keeping                                                 */
            uint16_t            : 1;
            __IOM uint16_t DTS  : 2;   /*!< [13..12] Repeat Area Select                                               */
            __IOM uint16_t MD   : 2;   /*!< [15..14] Transfer Mode Select                                             */
#endif
        } DMTMD_b;
    };
    __IM uint8_t RESERVED;

    union
    {
        __IOM uint8_t DMINT;           /*!< (@ 0x00000013) DMA Interrupt Setting Register                             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t             : 3;
            __IOM uint8_t DTIE  : 1;   /*!< [4..4] Transfer End Interrupt Enable                                      */
            __IOM uint8_t ESIE  : 1;   /*!< [3..3] Transfer Escape End Interrupt Enable                               */
            __IOM uint8_t RPTIE : 1;   /*!< [2..2] Repeat Size End Interrupt Enable                                   */
            __IOM uint8_t SARIE : 1;   /*!< [1..1] Source Address Extended Repeat Area Overflow Interrupt
                                        *   Enable                                                                    */
            __IOM uint8_t DARIE : 1;   /*!< [0..0] Destination Address Extended Repeat Area Overflow Interrupt
                                        *   Enable                                                                    */
#else
            __IOM uint8_t DARIE : 1;   /*!< [0..0] Destination Address Extended Repeat Area Overflow Interrupt
                                        *   Enable                                                                    */
            __IOM uint8_t SARIE : 1;   /*!< [1..1] Source Address Extended Repeat Area Overflow Interrupt
                                        *   Enable                                                                    */
            __IOM uint8_t RPTIE : 1;   /*!< [2..2] Repeat Size End Interrupt Enable                                   */
            __IOM uint8_t ESIE  : 1;   /*!< [3..3] Transfer Escape End Interrupt Enable                               */
            __IOM uint8_t DTIE  : 1;   /*!< [4..4] Transfer End Interrupt Enable                                      */
            uint8_t             : 3;
#endif
        } DMINT_b;
    };

    union
    {
        __IOM uint16_t DMAMD;          /*!< (@ 0x00000014) DMA Address Mode Register                                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint16_t SM   : 2;   /*!< [15..14] Source Address Update Mode Select                                */
            __IOM uint16_t SADR : 1;   /*!< [13..13] Source Address Update Setting after Reload                       */
            __IOM uint16_t SARA : 5;   /*!< [12..8] Source Address Extended Repeat Area Setting                       */
            __IOM uint16_t DM   : 2;   /*!< [7..6] Destination Address Update Mode Select                             */
            __IOM uint16_t DADR : 1;   /*!< [5..5] Destination Address Update Setting after Reload                    */
            __IOM uint16_t DARA : 5;   /*!< [4..0] Destination Address Extended Repeat Area Setting                   */
#else
            __IOM uint16_t DARA : 5;   /*!< [4..0] Destination Address Extended Repeat Area Setting                   */
            __IOM uint16_t DADR : 1;   /*!< [5..5] Destination Address Update Setting after Reload                    */
            __IOM uint16_t DM   : 2;   /*!< [7..6] Destination Address Update Mode Select                             */
            __IOM uint16_t SARA : 5;   /*!< [12..8] Source Address Extended Repeat Area Setting                       */
            __IOM uint16_t SADR : 1;   /*!< [13..13] Source Address Update Setting after Reload                       */
            __IOM uint16_t SM   : 2;   /*!< [15..14] Source Address Update Mode Select                                */
#endif
        } DMAMD_b;
    };
    __IM uint16_t  RESERVED1;
    __IOM uint32_t DMOFR;              /*!< (@ 0x00000018) DMA Offset Register                                        */

    union
    {
        __IOM uint8_t DMCNT;           /*!< (@ 0x0000001C) DMA Transfer Enable Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t           : 7;
            __IOM uint8_t DTE : 1;     /*!< [0..0] DMA Transfer Enable                                                */
#else
            __IOM uint8_t DTE : 1;     /*!< [0..0] DMA Transfer Enable                                                */
            uint8_t           : 7;
#endif
        } DMCNT_b;
    };

    union
    {
        __IOM uint8_t DMREQ;           /*!< (@ 0x0000001D) DMA Software Start Register                                */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t             : 3;
            __IOM uint8_t CLRS  : 1;   /*!< [4..4] DMA Software Start Bit Auto Clear Setting                          */
            uint8_t             : 3;
            __IOM uint8_t SWREQ : 1;   /*!< [0..0] DMA Software Start                                                 */
#else
            __IOM uint8_t SWREQ : 1;   /*!< [0..0] DMA Software Start                                                 */
            uint8_t             : 3;
            __IOM uint8_t CLRS  : 1;   /*!< [4..4] DMA Software Start Bit Auto Clear Setting                          */
            uint8_t             : 3;
#endif
        } DMREQ_b;
    };

    union
    {
        __IOM uint8_t DMSTS;           /*!< (@ 0x0000001E) DMA Status Register                                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IM uint8_t ACT   : 1;    /*!< [7..7] DMA Active Flag                                                    */
            uint8_t            : 2;
            __IOM uint8_t DTIF : 1;    /*!< [4..4] Transfer End Interrupt Flag                                        */
            uint8_t            : 3;
            __IOM uint8_t ESIF : 1;    /*!< [0..0] Transfer Escape End Interrupt Flag                                 */
#else
            __IOM uint8_t ESIF : 1;    /*!< [0..0] Transfer Escape End Interrupt Flag                                 */
            uint8_t            : 3;
            __IOM uint8_t DTIF : 1;    /*!< [4..4] Transfer End Interrupt Flag                                        */
            uint8_t            : 2;
            __IM uint8_t ACT   : 1;    /*!< [7..7] DMA Active Flag                                                    */
#endif
        } DMSTS_b;
    };

    union
    {
        __IOM uint8_t DMCSL;           /*!< (@ 0x0000001F) DMAC Trigger Source Flag Control Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t             : 7;
            __IOM uint8_t DISEL : 1;   /*!< [0..0] Interrupt Select                                                   */
#else
            __IOM uint8_t DISEL : 1;   /*!< [0..0] Interrupt Select                                                   */
            uint8_t             : 7;
#endif
        } DMCSL_b;
    };
    __IOM uint32_t DMSRR;              /*!< (@ 0x00000020) DMA Source Reload Address Register                         */
    __IOM uint32_t DMDRR;              /*!< (@ 0x00000024) DMA Destination Reload Address Register                    */

    union
    {
        __IOM uint32_t DMSBS;          /*!< (@ 0x00000028) DMA Source Buffer Size Register                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DMSBSH : 16; /*!< [31..16] Upper Bits of Source Buffer Size                                 */
            __IOM uint32_t DMSBSL : 16; /*!< [15..0] Lower Bits of Source Buffer Size                                  */
#else
            __IOM uint32_t DMSBSL : 16; /*!< [15..0] Lower Bits of Source Buffer Size                                  */
            __IOM uint32_t DMSBSH : 16; /*!< [31..16] Upper Bits of Source Buffer Size                                 */
#endif
        } DMSBS_b;
    };

    union
    {
        __IOM uint32_t DMDBS;          /*!< (@ 0x0000002C) DMA Destination Buffer Size Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t DMDBSH : 16; /*!< [31..16] Upper Bits of Destination Buffer Size                            */
            __IOM uint32_t DMDBSL : 16; /*!< [15..0] Lower Bits of Destination Buffer Size                             */
#else
            __IOM uint32_t DMDBSL : 16; /*!< [15..0] Lower Bits of Destination Buffer Size                             */
            __IOM uint32_t DMDBSH : 16; /*!< [31..16] Upper Bits of Destination Buffer Size                            */
#endif
        } DMDBS_b;
    };

    union
    {
        __IOM uint8_t DMBWR;           /*!< (@ 0x00000030) DMA Bufferable Write Enable Register                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t           : 7;
            __IOM uint8_t BWE : 1;     /*!< [0..0] Bufferable Write Enable                                            */
#else
            __IOM uint8_t BWE : 1;     /*!< [0..0] Bufferable Write Enable                                            */
            uint8_t           : 7;
#endif
        } DMBWR_b;
    };
    __IM uint8_t  RESERVED2;
    __IM uint16_t RESERVED3;
} R_DMAC0_Type;                        /*!< Size = 52 (0x34)                                                          */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_DMAC_REG_H */
