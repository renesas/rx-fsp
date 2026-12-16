/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_RTC_REG_H
#define R_RTC_REG_H

/* =========================================================================================================================== */
/* ================                              Device Specific Cluster Section                              ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_clusters
 * @{
 */

/**
 * @brief R_RTC_RTCCR [RTCCR] (Time Capture Control Register)
 */
typedef struct
{
    union
    {
        __IOM uint8_t RTCCR;           /*!< (@ 0x00000000) Time Capture Control Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint8_t TCEN : 1;    /*!< [7..7] Time Capture Event Input Pin Enable                                */
            uint8_t            : 1;
            __IOM uint8_t TCNF : 2;    /*!< [5..4] Time Capture Noise Filter Control                                  */
            uint8_t            : 1;
            __IOM uint8_t TCST : 1;    /*!< [2..2] Time Capture Status Flag                                           */
            __IOM uint8_t TCCT : 2;    /*!< [1..0] Time Capture Control                                               */
#else
            __IOM uint8_t TCCT : 2;    /*!< [1..0] Time Capture Control                                               */
            __IOM uint8_t TCST : 1;    /*!< [2..2] Time Capture Status Flag                                           */
            uint8_t            : 1;
            __IOM uint8_t TCNF : 2;    /*!< [5..4] Time Capture Noise Filter Control                                  */
            uint8_t            : 1;
            __IOM uint8_t TCEN : 1;    /*!< [7..7] Time Capture Event Input Pin Enable                                */
#endif
        } RTCCR_b;
    };
    __IM uint8_t RESERVED;
} R_RTC_RTCCR_Type;                    /*!< Size = 2 (0x2)                                                            */

/**
 * @brief R_RTC_CP [CP] (Capture registers)
 */
typedef struct
{
    __IM uint8_t RESERVED[2];

    union
    {
        union
        {
            __IM uint8_t BCNT0;          /*!< (@ 0x00000002) BCNT0 Capture Register                                     */

            struct
            {
                __IM uint8_t BCNTCP : 8; /*!< [7..0] Binary Counter Capture (BCNT0)                                     */
            } BCNT0_b;
        };

        union
        {
            __IM uint8_t RSEC;         /*!< (@ 0x00000002) Second Capture Register                                    */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t            : 1;
                __IM uint8_t SEC10 : 3; /*!< [6..4] 10-Second Capture                                                  */
                __IM uint8_t SEC1  : 4; /*!< [3..0] 1-Second Capture                                                   */
#else
                __IM uint8_t SEC1  : 4; /*!< [3..0] 1-Second Capture                                                   */
                __IM uint8_t SEC10 : 3; /*!< [6..4] 10-Second Capture                                                  */
                uint8_t            : 1;
#endif
            } RSEC_b;
        };
    };
    __IM uint8_t RESERVED1;

    union
    {
        union
        {
            __IM uint8_t BCNT1;          /*!< (@ 0x00000004) BCNT1 Capture Register                                     */

            struct
            {
                __IM uint8_t BCNTCP : 8; /*!< [7..0] Binary Counter Capture (BCNT1)                                     */
            } BCNT1_b;
        };

        union
        {
            __IM uint8_t RMIN;         /*!< (@ 0x00000004) Minute Capture Register                                    */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t            : 1;
                __IM uint8_t MIN10 : 3; /*!< [6..4] 10-Minute Capture                                                  */
                __IM uint8_t MIN1  : 4; /*!< [3..0] 1-Minute Capture                                                   */
#else
                __IM uint8_t MIN1  : 4; /*!< [3..0] 1-Minute Capture                                                   */
                __IM uint8_t MIN10 : 3; /*!< [6..4] 10-Minute Capture                                                  */
                uint8_t            : 1;
#endif
            } RMIN_b;
        };
    };
    __IM uint8_t RESERVED2;

    union
    {
        union
        {
            __IM uint8_t BCNT2;          /*!< (@ 0x00000006) BCNT2 Capture Register                                     */

            struct
            {
                __IM uint8_t BCNTCP : 8; /*!< [7..0] Binary Counter Capture (BCNT2)                                     */
            } BCNT2_b;
        };

        union
        {
            __IM uint8_t RHR;          /*!< (@ 0x00000006) Hour Capture Register                                      */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t           : 1;
                __IM uint8_t PM   : 1; /*!< [6..6] PM                                                                 */
                __IM uint8_t HR10 : 2; /*!< [5..4] 10-Hour Capture                                                    */
                __IM uint8_t HR1  : 4; /*!< [3..0] 1-Hour Capture                                                     */
#else
                __IM uint8_t HR1  : 4; /*!< [3..0] 1-Hour Capture                                                     */
                __IM uint8_t HR10 : 2; /*!< [5..4] 10-Hour Capture                                                    */
                __IM uint8_t PM   : 1; /*!< [6..6] PM                                                                 */
                uint8_t           : 1;
#endif
            } RHR_b;
        };
    };
    __IM uint8_t RESERVED3[3];

    union
    {
        union
        {
            __IM uint8_t BCNT3;          /*!< (@ 0x0000000A) BCNT3 Capture Register                                     */

            struct
            {
                __IM uint8_t BCNTCP : 8; /*!< [7..0] Binary Counter Capture (BCNT3)                                     */
            } BCNT3_b;
        };

        union
        {
            __IM uint8_t RDAY;         /*!< (@ 0x0000000A) Date Capture Register                                      */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t             : 2;
                __IM uint8_t DATE10 : 2; /*!< [5..4] 10-Day Capture                                                     */
                __IM uint8_t DATE1  : 4; /*!< [3..0] 1-Day Capture                                                      */
#else
                __IM uint8_t DATE1  : 4; /*!< [3..0] 1-Day Capture                                                      */
                __IM uint8_t DATE10 : 2; /*!< [5..4] 10-Day Capture                                                     */
                uint8_t             : 2;
#endif
            } RDAY_b;
        };
    };
    __IM uint8_t RESERVED4;

    union
    {
        __IM uint8_t RMON;             /*!< (@ 0x0000000C) Month Capture Register                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t            : 3;
            __IM uint8_t MON10 : 1;    /*!< [4..4] 10-Month Capture                                                   */
            __IM uint8_t MON1  : 4;    /*!< [3..0] 1-Month Capture                                                    */
#else
            __IM uint8_t MON1  : 4;    /*!< [3..0] 1-Month Capture                                                    */
            __IM uint8_t MON10 : 1;    /*!< [4..4] 10-Month Capture                                                   */
            uint8_t            : 3;
#endif
        } RMON_b;
    };
    __IM uint8_t RESERVED5[3];
} R_RTC_CP_Type;                       /*!< Size = 16 (0x10)                                                          */

/** @} */ /* End of group Device_Peripheral_clusters */

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                           R_RTC                                           ================ */
/* =========================================================================================================================== */

/**
 * @brief Realtime Clock (R_RTC)
 */

typedef struct                         /*!< (@ 0x87802000) R_RTC Structure                                            */
{
    union
    {
        __IM uint8_t R64CNT;           /*!< (@ 0x00000000) 64-Hz Counter                                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t            : 1;
            __IM uint8_t F1HZ  : 1;    /*!< [6..6] 1 Hz                                                               */
            __IM uint8_t F2HZ  : 1;    /*!< [5..5] 2 Hz                                                               */
            __IM uint8_t F4HZ  : 1;    /*!< [4..4] 4 Hz                                                               */
            __IM uint8_t F8HZ  : 1;    /*!< [3..3] 8 Hz                                                               */
            __IM uint8_t F16HZ : 1;    /*!< [2..2] 16 Hz                                                              */
            __IM uint8_t F32HZ : 1;    /*!< [1..1] 32 Hz                                                              */
            __IM uint8_t F64HZ : 1;    /*!< [0..0] 64 Hz                                                              */
#else
            __IM uint8_t F64HZ : 1;    /*!< [0..0] 64 Hz                                                              */
            __IM uint8_t F32HZ : 1;    /*!< [1..1] 32 Hz                                                              */
            __IM uint8_t F16HZ : 1;    /*!< [2..2] 16 Hz                                                              */
            __IM uint8_t F8HZ  : 1;    /*!< [3..3] 8 Hz                                                               */
            __IM uint8_t F4HZ  : 1;    /*!< [4..4] 4 Hz                                                               */
            __IM uint8_t F2HZ  : 1;    /*!< [5..5] 2 Hz                                                               */
            __IM uint8_t F1HZ  : 1;    /*!< [6..6] 1 Hz                                                               */
            uint8_t            : 1;
#endif
        } R64CNT_b;
    };
    __IM uint8_t RESERVED;

    union
    {
        union
        {
            __IOM uint8_t RSECCNT;     /*!< (@ 0x00000002) Second Counter                                             */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t             : 1;
                __IOM uint8_t SEC10 : 3; /*!< [6..4] 10-Second Count                                                    */
                __IOM uint8_t SEC1  : 4; /*!< [3..0] 1-Second Count                                                     */
#else
                __IOM uint8_t SEC1  : 4; /*!< [3..0] 1-Second Count                                                     */
                __IOM uint8_t SEC10 : 3; /*!< [6..4] 10-Second Count                                                    */
                uint8_t             : 1;
#endif
            } RSECCNT_b;
        };

        union
        {
            __IOM uint8_t BCNT0;        /*!< (@ 0x00000002) Binary Counter 0                                           */

            struct
            {
                __IOM uint8_t BCNT : 8; /*!< [7..0] 32-bit binary counter b7 to b0                                     */
            } BCNT0_b;
        };
    };
    __IM uint8_t RESERVED1;

    union
    {
        union
        {
            __IOM uint8_t RMINCNT;     /*!< (@ 0x00000004) Minute Counter                                             */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t             : 1;
                __IOM uint8_t MIN10 : 3; /*!< [6..4] 10-Minute Count                                                    */
                __IOM uint8_t MIN1  : 4; /*!< [3..0] 1-Minute Count                                                     */
#else
                __IOM uint8_t MIN1  : 4; /*!< [3..0] 1-Minute Count                                                     */
                __IOM uint8_t MIN10 : 3; /*!< [6..4] 10-Minute Count                                                    */
                uint8_t             : 1;
#endif
            } RMINCNT_b;
        };

        union
        {
            __IOM uint8_t BCNT1;        /*!< (@ 0x00000004) Binary Counter 1                                           */

            struct
            {
                __IOM uint8_t BCNT : 8; /*!< [7..0] 32-bit binary counter b15 to b8                                    */
            } BCNT1_b;
        };
    };
    __IM uint8_t RESERVED2;

    union
    {
        union
        {
            __IOM uint8_t RHRCNT;      /*!< (@ 0x00000006) Hour Counter                                               */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t            : 1;
                __IOM uint8_t PM   : 1; /*!< [6..6] PM Time Counter Setting for a.m./p.m.                              */
                __IOM uint8_t HR10 : 2; /*!< [5..4] 10-Hour Count                                                      */
                __IOM uint8_t HR1  : 4; /*!< [3..0] 1-Hour Count                                                       */
#else
                __IOM uint8_t HR1  : 4; /*!< [3..0] 1-Hour Count                                                       */
                __IOM uint8_t HR10 : 2; /*!< [5..4] 10-Hour Count                                                      */
                __IOM uint8_t PM   : 1; /*!< [6..6] PM Time Counter Setting for a.m./p.m.                              */
                uint8_t            : 1;
#endif
            } RHRCNT_b;
        };

        union
        {
            __IOM uint8_t BCNT2;        /*!< (@ 0x00000006) Binary Counter 2                                           */

            struct
            {
                __IOM uint8_t BCNT : 8; /*!< [7..0] 32-bit binary counter b23 to b16                                   */
            } BCNT2_b;
        };
    };
    __IM uint8_t RESERVED3;

    union
    {
        union
        {
            __IOM uint8_t RWKCNT;      /*!< (@ 0x00000008) Day-of-Week Counter                                        */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint8_t            : 5;
                __IOM uint8_t DAYW : 3; /*!< [2..0] Day-of-Week Counting                                               */
#else
                __IOM uint8_t DAYW : 3; /*!< [2..0] Day-of-Week Counting                                               */
                uint8_t            : 5;
#endif
            } RWKCNT_b;
        };

        union
        {
            __IOM uint8_t BCNT3;        /*!< (@ 0x00000008) Binary Counter 3                                           */

            struct
            {
                __IOM uint8_t BCNT : 8; /*!< [7..0] 32-bit binary counter b31 to b24                                   */
            } BCNT3_b;
        };
    };
    __IM uint8_t RESERVED4;

    union
    {
        __IOM uint8_t RDAYCNT;         /*!< (@ 0x0000000A) Date Counter                                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t              : 2;
            __IOM uint8_t DATE10 : 2;  /*!< [5..4] 10-Day Count                                                       */
            __IOM uint8_t DATE1  : 4;  /*!< [3..0] 1-Day Count                                                        */
#else
            __IOM uint8_t DATE1  : 4;  /*!< [3..0] 1-Day Count                                                        */
            __IOM uint8_t DATE10 : 2;  /*!< [5..4] 10-Day Count                                                       */
            uint8_t              : 2;
#endif
        } RDAYCNT_b;
    };
    __IM uint8_t RESERVED5;

    union
    {
        __IOM uint8_t RMONCNT;         /*!< (@ 0x0000000C) Month Counter                                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t             : 3;
            __IOM uint8_t MON10 : 1;   /*!< [4..4] 10-Month Count                                                     */
            __IOM uint8_t MON1  : 4;   /*!< [3..0] 1-Month Count                                                      */
#else
            __IOM uint8_t MON1  : 4;   /*!< [3..0] 1-Month Count                                                      */
            __IOM uint8_t MON10 : 1;   /*!< [4..4] 10-Month Count                                                     */
            uint8_t             : 3;
#endif
        } RMONCNT_b;
    };
    __IM uint8_t RESERVED6;

    union
    {
        __IOM uint16_t RYRCNT;         /*!< (@ 0x0000000E) Year Counter                                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint16_t            : 8;
            __IOM uint16_t YR10 : 4;   /*!< [7..4] 10-Year Count                                                      */
            __IOM uint16_t YR1  : 4;   /*!< [3..0] 1-Year Count                                                       */
#else
            __IOM uint16_t YR1  : 4;   /*!< [3..0] 1-Year Count                                                       */
            __IOM uint16_t YR10 : 4;   /*!< [7..4] 10-Year Count                                                      */
            uint16_t            : 8;
#endif
        } RYRCNT_b;
    };

    union
    {
        union
        {
            __IOM uint8_t RSECAR;      /*!< (@ 0x00000010) Second Alarm Register                                      */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB   : 1; /*!< [7..7] ENB                                                                */
                __IOM uint8_t SEC10 : 3; /*!< [6..4] 10 Seconds                                                         */
                __IOM uint8_t SEC1  : 4; /*!< [3..0] 1 Second                                                           */
#else
                __IOM uint8_t SEC1  : 4; /*!< [3..0] 1 Second                                                           */
                __IOM uint8_t SEC10 : 3; /*!< [6..4] 10 Seconds                                                         */
                __IOM uint8_t ENB   : 1; /*!< [7..7] ENB                                                                */
#endif
            } RSECAR_b;
        };

        union
        {
            __IOM uint8_t BCNT0AR;        /*!< (@ 0x00000010) Binary Counter 0 Alarm Register                            */

            struct
            {
                __IOM uint8_t BCNTAR : 8; /*!< [7..0] alarm register corresponding to 32-bit binary counter
                                           *   b7 to b0                                                                  */
            } BCNT0AR_b;
        };
    };
    __IM uint8_t RESERVED7;

    union
    {
        union
        {
            __IOM uint8_t RMINAR;      /*!< (@ 0x00000012) Minute Alarm Register                                      */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB   : 1; /*!< [7..7] ENB                                                                */
                __IOM uint8_t MIN10 : 3; /*!< [6..4] 10 Minutes                                                         */
                __IOM uint8_t MIN1  : 4; /*!< [3..0] 1 Minute                                                           */
#else
                __IOM uint8_t MIN1  : 4; /*!< [3..0] 1 Minute                                                           */
                __IOM uint8_t MIN10 : 3; /*!< [6..4] 10 Minutes                                                         */
                __IOM uint8_t ENB   : 1; /*!< [7..7] ENB                                                                */
#endif
            } RMINAR_b;
        };

        union
        {
            __IOM uint8_t BCNT1AR;        /*!< (@ 0x00000012) Binary Counter 1 Alarm Register                            */

            struct
            {
                __IOM uint8_t BCNTAR : 8; /*!< [7..0] alarm register corresponding to 32-bit binary counter
                                           *   b15 to b8                                                                 */
            } BCNT1AR_b;
        };
    };
    __IM uint8_t RESERVED8;

    union
    {
        union
        {
            __IOM uint8_t RHRAR;       /*!< (@ 0x00000014) Hour Alarm Register                                        */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB  : 1; /*!< [7..7] ENB                                                                */
                __IOM uint8_t PM   : 1; /*!< [6..6] PM                                                                 */
                __IOM uint8_t HR10 : 2; /*!< [5..4] 10 Hours                                                           */
                __IOM uint8_t HR1  : 4; /*!< [3..0] 1 Hour                                                             */
#else
                __IOM uint8_t HR1  : 4; /*!< [3..0] 1 Hour                                                             */
                __IOM uint8_t HR10 : 2; /*!< [5..4] 10 Hours                                                           */
                __IOM uint8_t PM   : 1; /*!< [6..6] PM                                                                 */
                __IOM uint8_t ENB  : 1; /*!< [7..7] ENB                                                                */
#endif
            } RHRAR_b;
        };

        union
        {
            __IOM uint8_t BCNT2AR;        /*!< (@ 0x00000014) Binary Counter 2 Alarm Register                            */

            struct
            {
                __IOM uint8_t BCNTAR : 8; /*!< [7..0] alarm register corresponding to 32-bit binary counter
                                           *   b23 to b16                                                                */
            } BCNT2AR_b;
        };
    };
    __IM uint8_t RESERVED9;

    union
    {
        union
        {
            __IOM uint8_t RWKAR;       /*!< (@ 0x00000016) Day-of-Week Alarm Register                                 */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB  : 1; /*!< [7..7] ENB                                                                */
                uint8_t            : 4;
                __IOM uint8_t DAYW : 3; /*!< [2..0] Day-of-Week Setting                                                */
#else
                __IOM uint8_t DAYW : 3; /*!< [2..0] Day-of-Week Setting                                                */
                uint8_t            : 4;
                __IOM uint8_t ENB  : 1; /*!< [7..7] ENB                                                                */
#endif
            } RWKAR_b;
        };

        union
        {
            __IOM uint8_t BCNT3AR;        /*!< (@ 0x00000016) Binary Counter 3 Alarm Register                            */

            struct
            {
                __IOM uint8_t BCNTAR : 8; /*!< [7..0] alarm register corresponding to 32-bit binary counter
                                           *   b31 to b24                                                                */
            } BCNT3AR_b;
        };
    };
    __IM uint8_t RESERVED10;

    union
    {
        union
        {
            __IOM uint8_t RDAYAR;      /*!< (@ 0x00000018) Date Alarm Register                                        */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB    : 1; /*!< [7..7] ENB                                                                */
                uint8_t              : 1;
                __IOM uint8_t DATE10 : 2; /*!< [5..4] 10 Days                                                            */
                __IOM uint8_t DATE1  : 4; /*!< [3..0] 1 Day                                                              */
#else
                __IOM uint8_t DATE1  : 4; /*!< [3..0] 1 Day                                                              */
                __IOM uint8_t DATE10 : 2; /*!< [5..4] 10 Days                                                            */
                uint8_t              : 1;
                __IOM uint8_t ENB    : 1; /*!< [7..7] ENB                                                                */
#endif
            } RDAYAR_b;
        };

        union
        {
            __IOM uint8_t BCNT0AER;    /*!< (@ 0x00000018) Binary Counter 0 Alarm Enable Register                     */

            struct
            {
                __IOM uint8_t ENB : 8; /*!< [7..0] the alarm enable corresponding to 32-bit binary counter
                                        *   b7 to b0                                                                  */
            } BCNT0AER_b;
        };
    };
    __IM uint8_t RESERVED11;

    union
    {
        union
        {
            __IOM uint8_t RMONAR;      /*!< (@ 0x0000001A) Month Alarm Register                                       */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB   : 1; /*!< [7..7] ENB                                                                */
                uint8_t             : 2;
                __IOM uint8_t MON10 : 1; /*!< [4..4] 10 Months                                                          */
                __IOM uint8_t MON1  : 4; /*!< [3..0] 1 Month                                                            */
#else
                __IOM uint8_t MON1  : 4; /*!< [3..0] 1 Month                                                            */
                __IOM uint8_t MON10 : 1; /*!< [4..4] 10 Months                                                          */
                uint8_t             : 2;
                __IOM uint8_t ENB   : 1; /*!< [7..7] ENB                                                                */
#endif
            } RMONAR_b;
        };

        union
        {
            __IOM uint8_t BCNT1AER;    /*!< (@ 0x0000001A) Binary Counter 1 Alarm Enable Register                     */

            struct
            {
                __IOM uint8_t ENB : 8; /*!< [7..0] the alarm enable corresponding to 32-bit binary counter
                                        *   b15 to b8                                                                 */
            } BCNT1AER_b;
        };
    };
    __IM uint8_t RESERVED12;

    union
    {
        union
        {
            __IOM uint16_t RYRAR;      /*!< (@ 0x0000001C) Year Alarm Register                                        */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint16_t            : 8;
                __IOM uint16_t YR10 : 4; /*!< [7..4] 10 Years                                                           */
                __IOM uint16_t YR1  : 4; /*!< [3..0] 1 Year                                                             */
#else
                __IOM uint16_t YR1  : 4; /*!< [3..0] 1 Year                                                             */
                __IOM uint16_t YR10 : 4; /*!< [7..4] 10 Years                                                           */
                uint16_t            : 8;
#endif
            } RYRAR_b;
        };

        union
        {
            __IOM uint16_t BCNT2AER;   /*!< (@ 0x0000001C) Binary Counter 2 Alarm Enable Register                     */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                uint16_t           : 8;
                __IOM uint16_t ENB : 8; /*!< [7..0] the alarm enable corresponding to 32-bit binary counter
                                         *   b23 to b16                                                                */
#else
                __IOM uint16_t ENB : 8; /*!< [7..0] the alarm enable corresponding to 32-bit binary counter
                                         *   b23 to b16                                                                */
                uint16_t : 8;
#endif
            } BCNT2AER_b;
        };
    };

    union
    {
        union
        {
            __IOM uint8_t RYRAREN;     /*!< (@ 0x0000001E) Year Alarm Enable Register                                 */

            struct
            {
#if defined(__BIG) && defined(__GNUC__)
                __IOM uint8_t ENB : 1; /*!< [7..7] ENB                                                                */
                uint8_t           : 7;
#else
                uint8_t           : 7;
                __IOM uint8_t ENB : 1; /*!< [7..7] ENB                                                                */
#endif
            } RYRAREN_b;
        };

        union
        {
            __IOM uint8_t BCNT3AER;    /*!< (@ 0x0000001E) Binary Counter 3 Alarm Enable Register                     */

            struct
            {
                __IOM uint8_t ENB : 8; /*!< [7..0] the alarm enable corresponding to 32-bit binary counter
                                        *   b31 to b24                                                                */
            } BCNT3AER_b;
        };
    };
    __IM uint8_t  RESERVED13;
    __IM uint16_t RESERVED14;

    union
    {
        __IOM uint8_t RCR1;            /*!< (@ 0x00000022) RTC Control Register 1                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint8_t PES   : 4;   /*!< [7..4] Periodic Interrupt Select                                          */
            __IOM uint8_t RTCOS : 1;   /*!< [3..3] RTCOUT Output Select                                               */
            __IOM uint8_t PIE   : 1;   /*!< [2..2] Periodic Interrupt Enable                                          */
            __IOM uint8_t CIE   : 1;   /*!< [1..1] Carry Interrupt Enable                                             */
            __IOM uint8_t AIE   : 1;   /*!< [0..0] Alarm Interrupt Enable                                             */
#else
            __IOM uint8_t AIE   : 1;   /*!< [0..0] Alarm Interrupt Enable                                             */
            __IOM uint8_t CIE   : 1;   /*!< [1..1] Carry Interrupt Enable                                             */
            __IOM uint8_t PIE   : 1;   /*!< [2..2] Periodic Interrupt Enable                                          */
            __IOM uint8_t RTCOS : 1;   /*!< [3..3] RTCOUT Output Select                                               */
            __IOM uint8_t PES   : 4;   /*!< [7..4] Periodic Interrupt Select                                          */
#endif
        } RCR1_b;
    };
    __IM uint8_t RESERVED15;

    union
    {
        __IOM uint8_t RCR2;            /*!< (@ 0x00000024) RTC Control Register 2                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint8_t CNTMD : 1;   /*!< [7..7] Count Mode Select                                                  */
            __IOM uint8_t HR24  : 1;   /*!< [6..6] Hours Mode                                                         */
            __IOM uint8_t AADJP : 1;   /*!< [5..5] Automatic Adjustment Period Select                                 */
            __IOM uint8_t AADJE : 1;   /*!< [4..4] Automatic Adjustment Enable                                        */
            __IOM uint8_t RTCOE : 1;   /*!< [3..3] RTCOUT Output Enable                                               */
            __IOM uint8_t ADJ30 : 1;   /*!< [2..2] 30-Second Adjustment                                               */
            __IOM uint8_t RESET : 1;   /*!< [1..1] RTC Software Reset                                                 */
            __IOM uint8_t START : 1;   /*!< [0..0] Start                                                              */
#else
            __IOM uint8_t START : 1;   /*!< [0..0] Start                                                              */
            __IOM uint8_t RESET : 1;   /*!< [1..1] RTC Software Reset                                                 */
            __IOM uint8_t ADJ30 : 1;   /*!< [2..2] 30-Second Adjustment                                               */
            __IOM uint8_t RTCOE : 1;   /*!< [3..3] RTCOUT Output Enable                                               */
            __IOM uint8_t AADJE : 1;   /*!< [4..4] Automatic Adjustment Enable                                        */
            __IOM uint8_t AADJP : 1;   /*!< [5..5] Automatic Adjustment Period Select                                 */
            __IOM uint8_t HR24  : 1;   /*!< [6..6] Hours Mode                                                         */
            __IOM uint8_t CNTMD : 1;   /*!< [7..7] Count Mode Select                                                  */
#endif
        } RCR2_b;
    };
    __IM uint8_t  RESERVED16;
    __IM uint16_t RESERVED17;

    union
    {
        __IOM uint8_t RCR4;            /*!< (@ 0x00000028) RTC Control Register 4                                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint8_t              : 7;
            __IOM uint8_t RCKSEL : 1;  /*!< [0..0] Count Source Select                                                */
#else
            __IOM uint8_t RCKSEL : 1;  /*!< [0..0] Count Source Select                                                */
            uint8_t              : 7;
#endif
        } RCR4_b;
    };
    __IM uint8_t RESERVED18;

    union
    {
        __IOM uint16_t RFRH;           /*!< (@ 0x0000002A) Frequency Register H                                       */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint16_t           : 15;
            __IOM uint16_t RFC : 1;    /*!< [0..0] Frequency Divide Ratio Setting                                     */
#else
            __IOM uint16_t RFC : 1;    /*!< [0..0] Frequency Divide Ratio Setting                                     */
            uint16_t           : 15;
#endif
        } RFRH_b;
    };

    union
    {
        __IOM uint16_t RFRL;           /*!< (@ 0x0000002C) Frequency Register L                                       */

        struct
        {
            __IOM uint16_t RFC : 16;   /*!< [15..0] Frequency Divide Ratio Setting                                    */
        } RFRL_b;
    };

    union
    {
        __IOM uint8_t RADJ;            /*!< (@ 0x0000002E) Time Error Adjustment Register                             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint8_t PMADJ : 2;   /*!< [7..6] Plus-Minus                                                         */
            __IOM uint8_t ADJ   : 6;   /*!< [5..0] Adjustment Value                                                   */
#else
            __IOM uint8_t ADJ   : 6;   /*!< [5..0] Adjustment Value                                                   */
            __IOM uint8_t PMADJ : 2;   /*!< [7..6] Plus-Minus                                                         */
#endif
        } RADJ_b;
    };
    __IM uint8_t           RESERVED19;
    __IM uint16_t          RESERVED20[8];
    __IOM R_RTC_RTCCR_Type RTCCR[3];   /*!< (@ 0x00000040) Time Capture Control Register                              */
    __IM uint16_t          RESERVED21[5];
    __IOM R_RTC_CP_Type    CP[3];      /*!< (@ 0x00000050) Capture registers                                          */
} R_RTC_Type;                          /*!< Size = 128 (0x80)                                                         */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_RTC_REG_H */
