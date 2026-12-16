/*
* Copyright (c) 2020 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

#ifndef R_DSMIF_REG_H
#define R_DSMIF_REG_H

/* =========================================================================================================================== */
/* ================                              Device Specific Cluster Section                              ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_clusters
 * @{
 */

/**
 * @brief R_DSMIF0_CH_TR [TR] (Overcurrent Threshold Registers)
 */
typedef struct
{
    union
    {
        __IOM uint32_t DSOCL;          /*!< (@ 0x00000000) Overcurrent Low Threshold Register                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 16;
            __IOM uint32_t OCMPTBL : 16; /*!< [15..0] Overcurrent-Detection Lower Limit                                 */
#else
            __IOM uint32_t OCMPTBL : 16; /*!< [15..0] Overcurrent-Detection Lower Limit                                 */
            uint32_t               : 16;
#endif
        } DSOCL_b;
    };

    union
    {
        __IOM uint32_t DSOCH;          /*!< (@ 0x00000004) Overcurrent High Threshold Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 16;
            __IOM uint32_t OCMPTBH : 16; /*!< [15..0] Overcurrent-Detection Upper Limit                                 */
#else
            __IOM uint32_t OCMPTBH : 16; /*!< [15..0] Overcurrent-Detection Upper Limit                                 */
            uint32_t               : 16;
#endif
        } DSOCH_b;
    };
} R_DSMIF0_CH_TR_Type;                 /*!< Size = 8 (0x8)                                                            */

/**
 * @brief R_DSMIF0_CH [CH] (DSMIF Channel Control Registers)
 */
typedef struct
{
    union
    {
        __IOM uint32_t DSICR;          /*!< (@ 0x00000000) Interrupt Control Register Channel                         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 12;
            __IOM uint32_t OWNE3 : 1;  /*!< [19..19] Overcurrent-Detection Window Notification 3 Output
                                        *   Enable                                                                    */
            __IOM uint32_t OWNE2 : 1;  /*!< [18..18] Overcurrent-Detection Window Notification 2 Output
                                        *   Enable                                                                    */
            __IOM uint32_t OWNE1 : 1;  /*!< [17..17] Overcurrent-Detection Window Notification 1 Output
                                        *   Enable                                                                    */
            __IOM uint32_t OWNE0 : 1;  /*!< [16..16] Overcurrent-Detection Window Notification 0 Output
                                        *   Enable                                                                    */
            uint32_t             : 2;
            __IOM uint32_t IOEH2 : 1;  /*!< [13..13] Overcurrent Upper-Limit-Exceeded Detection Interrupt
                                        *   2 Enable                                                                  */
            __IOM uint32_t IOEL2 : 1;  /*!< [12..12] Overcurrent Less-Than-Lower-Limit Detection Interrupt
                                        *   2 Enable                                                                  */
            __IOM uint32_t IOEH1 : 1;  /*!< [11..11] Overcurrent Upper-Limit-Exceeded Detection Interrupt
                                        *   1 Enable                                                                  */
            __IOM uint32_t IOEL1 : 1;  /*!< [10..10] Overcurrent Less-Than-Lower-Limit Detection Interrupt
                                        *   1 Enable                                                                  */
            __IOM uint32_t IOEH0 : 1;  /*!< [9..9] Overcurrent Upper-Limit-Exceeded Detection Interrupt
                                        *   0 Enable                                                                  */
            __IOM uint32_t IOEL0 : 1;  /*!< [8..8] Overcurrent Less-Than-Lower-Limit Detection Interrupt
                                        *   0 Enable                                                                  */
            uint32_t            : 4;
            __IOM uint32_t ISE  : 1;   /*!< [3..3] Short-Circuit Detection Error Interrupt Enable                     */
            __IOM uint32_t IBUE : 1;   /*!< [2..2] Capture Current Data Register B Update Interrupt Enable            */
            __IOM uint32_t IAUE : 1;   /*!< [1..1] Capture Current Data Register A Update Interrupt Enable            */
            __IOM uint32_t IUE  : 1;   /*!< [0..0] Current Data Register Update Interrupt Enable                      */
#else
            __IOM uint32_t IUE   : 1;  /*!< [0..0] Current Data Register Update Interrupt Enable                      */
            __IOM uint32_t IAUE  : 1;  /*!< [1..1] Capture Current Data Register A Update Interrupt Enable            */
            __IOM uint32_t IBUE  : 1;  /*!< [2..2] Capture Current Data Register B Update Interrupt Enable            */
            __IOM uint32_t ISE   : 1;  /*!< [3..3] Short-Circuit Detection Error Interrupt Enable                     */
            uint32_t             : 4;
            __IOM uint32_t IOEL0 : 1;  /*!< [8..8] Overcurrent Less-Than-Lower-Limit Detection Interrupt
                                        *   0 Enable                                                                  */
            __IOM uint32_t IOEH0 : 1;  /*!< [9..9] Overcurrent Upper-Limit-Exceeded Detection Interrupt
                                        *   0 Enable                                                                  */
            __IOM uint32_t IOEL1 : 1;  /*!< [10..10] Overcurrent Less-Than-Lower-Limit Detection Interrupt
                                        *   1 Enable                                                                  */
            __IOM uint32_t IOEH1 : 1;  /*!< [11..11] Overcurrent Upper-Limit-Exceeded Detection Interrupt
                                        *   1 Enable                                                                  */
            __IOM uint32_t IOEL2 : 1;  /*!< [12..12] Overcurrent Less-Than-Lower-Limit Detection Interrupt
                                        *   2 Enable                                                                  */
            __IOM uint32_t IOEH2 : 1;  /*!< [13..13] Overcurrent Upper-Limit-Exceeded Detection Interrupt
                                        *   2 Enable                                                                  */
            uint32_t             : 2;
            __IOM uint32_t OWNE0 : 1;  /*!< [16..16] Overcurrent-Detection Window Notification 0 Output
                                        *   Enable                                                                    */
            __IOM uint32_t OWNE1 : 1;  /*!< [17..17] Overcurrent-Detection Window Notification 1 Output
                                        *   Enable                                                                    */
            __IOM uint32_t OWNE2 : 1;  /*!< [18..18] Overcurrent-Detection Window Notification 2 Output
                                        *   Enable                                                                    */
            __IOM uint32_t OWNE3 : 1;  /*!< [19..19] Overcurrent-Detection Window Notification 3 Output
                                        *   Enable                                                                    */
            uint32_t : 12;
#endif
        } DSICR_b;
    };

    union
    {
        __IOM uint32_t DSCMCCR;        /*!< (@ 0x00000004) Current-Measurement Clock Control Register Channel         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 18;
            __IOM uint32_t CKDIV : 6;  /*!< [13..8] A/D Conversion Clock Division Ratio Setting                       */
            __IOM uint32_t SEDGE : 1;  /*!< [7..7] Sampling Edge Select                                               */
            uint32_t             : 6;
            __IOM uint32_t CKDIR : 1;  /*!< [0..0] A/D Conversion Clock Master/Slave Switching                        */
#else
            __IOM uint32_t CKDIR : 1;  /*!< [0..0] A/D Conversion Clock Master/Slave Switching                        */
            uint32_t             : 6;
            __IOM uint32_t SEDGE : 1;  /*!< [7..7] Sampling Edge Select                                               */
            __IOM uint32_t CKDIV : 6;  /*!< [13..8] A/D Conversion Clock Division Ratio Setting                       */
            uint32_t             : 18;
#endif
        } DSCMCCR_b;
    };

    union
    {
        __IOM uint32_t DSCMFCR;        /*!< (@ 0x00000008) Current-Measurement Filter Control Register Channel         */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 11;
            __IOM uint32_t CMSH   : 5; /*!< [20..16] Current-Measurement Data Shift Setting                           */
            __IOM uint32_t CMDEC  : 8; /*!< [15..8] Current-Measurement Decimation Ratio Select                       */
            uint32_t              : 6;
            __IOM uint32_t CMSINC : 2; /*!< [1..0] Current-Measurement Filter Order Setting                           */
#else
            __IOM uint32_t CMSINC : 2; /*!< [1..0] Current-Measurement Filter Order Setting                           */
            uint32_t              : 6;
            __IOM uint32_t CMDEC  : 8; /*!< [15..8] Current-Measurement Decimation Ratio Select                       */
            __IOM uint32_t CMSH   : 5; /*!< [20..16] Current-Measurement Data Shift Setting                           */
            uint32_t              : 11;
#endif
        } DSCMFCR_b;
    };

    union
    {
        __IOM uint32_t DSCMCTCR;       /*!< (@ 0x0000000C) Current-Measurement Capture Trigger Control Register
                                        *                  Channel                                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 8;
            __IOM uint32_t DEDGE : 1;  /*!< [23..23] Current-Measurement Filter Decimation Dividing Counter
                                        *   Initialization Trigger Edge Select                                        */
            uint32_t              : 5;
            __IOM uint32_t DITSEL : 2; /*!< [17..16] Current-Measurement Filter Decimation Dividing Counter
                                        *   Initialization Trigger Select                                             */
            uint32_t              : 5;
            __IOM uint32_t CTSELB : 3; /*!< [10..8] Current Capture Trigger B Select                                  */
            uint32_t              : 5;
            __IOM uint32_t CTSELA : 3; /*!< [2..0] Current Capture Trigger A Select                                   */
#else
            __IOM uint32_t CTSELA : 3; /*!< [2..0] Current Capture Trigger A Select                                   */
            uint32_t              : 5;
            __IOM uint32_t CTSELB : 3; /*!< [10..8] Current Capture Trigger B Select                                  */
            uint32_t              : 5;
            __IOM uint32_t DITSEL : 2; /*!< [17..16] Current-Measurement Filter Decimation Dividing Counter
                                        *   Initialization Trigger Select                                             */
            uint32_t             : 5;
            __IOM uint32_t DEDGE : 1;  /*!< [23..23] Current-Measurement Filter Decimation Dividing Counter
                                        *   Initialization Trigger Edge Select                                        */
            uint32_t : 8;
#endif
        } DSCMCTCR_b;
    };
    __IM uint32_t RESERVED[4];

    union
    {
        __IOM uint32_t DSEDCR;         /*!< (@ 0x00000020) Error Detection Control Register Channel                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 31;
            __IOM uint32_t SDE : 1;    /*!< [0..0] Short-Circuit Detection Enable                                     */
#else
            __IOM uint32_t SDE : 1;    /*!< [0..0] Short-Circuit Detection Enable                                     */
            uint32_t           : 31;
#endif
        } DSEDCR_b;
    };

    union
    {
        __IOM uint32_t DSSCTSR;        /*!< (@ 0x00000024) Short-Circuit Threshold Setting Register Channel           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 3;
            __IOM uint32_t SCNTH : 13; /*!< [28..16] Short-Circuit Detection High Consecutive Detection
                                        *   Count Setting                                                             */
            uint32_t             : 3;
            __IOM uint32_t SCNTL : 13; /*!< [12..0] Short-Circuit Detection Low Consecutive Detection Count
                                        *   Setting                                                                   */
#else
            __IOM uint32_t SCNTL : 13; /*!< [12..0] Short-Circuit Detection Low Consecutive Detection Count
                                        *   Setting                                                                   */
            uint32_t             : 3;
            __IOM uint32_t SCNTH : 13; /*!< [28..16] Short-Circuit Detection High Consecutive Detection
                                        *   Count Setting                                                             */
            uint32_t : 3;
#endif
        } DSSCTSR_b;
    };
    __IM uint32_t RESERVED1[2];

    union
    {
        __IOM uint32_t DSOCFCR;        /*!< (@ 0x00000030) Overcurrent-Detection Filter Control Register
                                        *                  Channel                                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 11;
            __IOM uint32_t OCSH   : 5; /*!< [20..16] Overcurrent-Detection Data Shift Setting                         */
            __IOM uint32_t OCDEC  : 8; /*!< [15..8] Overcurrent-Detection Decimation Ratio Select                     */
            uint32_t              : 6;
            __IOM uint32_t OCSINC : 2; /*!< [1..0] Overcurrent-Detection Filter Order Setting                         */
#else
            __IOM uint32_t OCSINC : 2; /*!< [1..0] Overcurrent-Detection Filter Order Setting                         */
            uint32_t              : 6;
            __IOM uint32_t OCDEC  : 8; /*!< [15..8] Overcurrent-Detection Decimation Ratio Select                     */
            __IOM uint32_t OCSH   : 5; /*!< [20..16] Overcurrent-Detection Data Shift Setting                         */
            uint32_t              : 11;
#endif
        } DSOCFCR_b;
    };

    union
    {
        __IOM uint32_t DSODCR;         /*!< (@ 0x00000034) Overcurrent-Detection Control Register Channel             */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 13;
            __IOM uint32_t OWFEN2 : 1; /*!< [18..18] Window Notification 2 Suppression Filter Enable                  */
            __IOM uint32_t OWFEN1 : 1; /*!< [17..17] Window Notification 1 Suppression Filter Enable                  */
            __IOM uint32_t OWFEN0 : 1; /*!< [16..16] Window Notification 0 Suppression Filter Enable                  */
            uint32_t              : 4;
            __IOM uint32_t OWFE3  : 1; /*!< [11..11] Overcurrent-Detection Window Function 3 Enable                   */
            __IOM uint32_t OWFE2  : 1; /*!< [10..10] Overcurrent-Detection Window Function 2 Enable                   */
            __IOM uint32_t OWFE1  : 1; /*!< [9..9] Overcurrent-Detection Window Function 1 Enable                     */
            __IOM uint32_t OWFE0  : 1; /*!< [8..8] Overcurrent-Detection Window Function 0 Enable                     */
            uint32_t              : 2;
            __IOM uint32_t ODEH2  : 1; /*!< [5..5] Overcurrent Upper-Limit-Exceeded Detection 2 Enable                */
            __IOM uint32_t ODEL2  : 1; /*!< [4..4] Overcurrent Less-Than-Lower-Limit Detection 2 Enable               */
            __IOM uint32_t ODEH1  : 1; /*!< [3..3] Overcurrent Upper-Limit-Exceeded Detection 1 Enable                */
            __IOM uint32_t ODEL1  : 1; /*!< [2..2] Overcurrent Less-Than-Lower-Limit Detection 1 Enable               */
            __IOM uint32_t ODEH0  : 1; /*!< [1..1] Overcurrent Upper-Limit-Exceeded Detection 0 Enable                */
            __IOM uint32_t ODEL0  : 1; /*!< [0..0] Overcurrent Less-Than-Lower-Limit Detection 0 Enable               */
#else
            __IOM uint32_t ODEL0  : 1; /*!< [0..0] Overcurrent Less-Than-Lower-Limit Detection 0 Enable               */
            __IOM uint32_t ODEH0  : 1; /*!< [1..1] Overcurrent Upper-Limit-Exceeded Detection 0 Enable                */
            __IOM uint32_t ODEL1  : 1; /*!< [2..2] Overcurrent Less-Than-Lower-Limit Detection 1 Enable               */
            __IOM uint32_t ODEH1  : 1; /*!< [3..3] Overcurrent Upper-Limit-Exceeded Detection 1 Enable                */
            __IOM uint32_t ODEL2  : 1; /*!< [4..4] Overcurrent Less-Than-Lower-Limit Detection 2 Enable               */
            __IOM uint32_t ODEH2  : 1; /*!< [5..5] Overcurrent Upper-Limit-Exceeded Detection 2 Enable                */
            uint32_t              : 2;
            __IOM uint32_t OWFE0  : 1; /*!< [8..8] Overcurrent-Detection Window Function 0 Enable                     */
            __IOM uint32_t OWFE1  : 1; /*!< [9..9] Overcurrent-Detection Window Function 1 Enable                     */
            __IOM uint32_t OWFE2  : 1; /*!< [10..10] Overcurrent-Detection Window Function 2 Enable                   */
            __IOM uint32_t OWFE3  : 1; /*!< [11..11] Overcurrent-Detection Window Function 3 Enable                   */
            uint32_t              : 4;
            __IOM uint32_t OWFEN0 : 1; /*!< [16..16] Window Notification 0 Suppression Filter Enable                  */
            __IOM uint32_t OWFEN1 : 1; /*!< [17..17] Window Notification 1 Suppression Filter Enable                  */
            __IOM uint32_t OWFEN2 : 1; /*!< [18..18] Window Notification 2 Suppression Filter Enable                  */
            uint32_t              : 13;
#endif
        } DSODCR_b;
    };

    union
    {
        __IOM uint32_t DSODWCR;        /*!< (@ 0x00000038) Overcurrent-Detection Window Control Register
                                        *                  Channel                                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 17;
            __IOM uint32_t OWNHCD2 : 1; /*!< [14..14] Channel n Window Notification 2 Hardware Clear Disable           */
            __IOM uint32_t OWNHCD1 : 1; /*!< [13..13] Channel n Window Notification 1 Hardware Clear Disable           */
            __IOM uint32_t OWNHCD0 : 1; /*!< [12..12] Channel n Window Notification 0 Hardware Clear Disable           */
            uint32_t               : 1;
            __IOM uint32_t OWNM21  : 1; /*!< [10..10] Channel n Window Notification 2 Mode Select 1                    */
            __IOM uint32_t OWNM11  : 1; /*!< [9..9] Channel n Window Notification 1 Mode Select 1                      */
            __IOM uint32_t OWNM01  : 1; /*!< [8..8] Channel n Window Notification 0 Mode Select 1                      */
            uint32_t               : 1;
            __IOM uint32_t OWNM3   : 4; /*!< [6..3] Channel n Window Notification 3 Mode Select                        */
            __IOM uint32_t OWNM20  : 1; /*!< [2..2] Channel n Window Notification 2 Mode Select 0                      */
            __IOM uint32_t OWNM10  : 1; /*!< [1..1] Channel n Window Notification 1 Mode Select 0                      */
            __IOM uint32_t OWNM00  : 1; /*!< [0..0] Channel n Window Notification 0 Mode Select 0                      */
#else
            __IOM uint32_t OWNM00  : 1; /*!< [0..0] Channel n Window Notification 0 Mode Select 0                      */
            __IOM uint32_t OWNM10  : 1; /*!< [1..1] Channel n Window Notification 1 Mode Select 0                      */
            __IOM uint32_t OWNM20  : 1; /*!< [2..2] Channel n Window Notification 2 Mode Select 0                      */
            __IOM uint32_t OWNM3   : 4; /*!< [6..3] Channel n Window Notification 3 Mode Select                        */
            uint32_t               : 1;
            __IOM uint32_t OWNM01  : 1; /*!< [8..8] Channel n Window Notification 0 Mode Select 1                      */
            __IOM uint32_t OWNM11  : 1; /*!< [9..9] Channel n Window Notification 1 Mode Select 1                      */
            __IOM uint32_t OWNM21  : 1; /*!< [10..10] Channel n Window Notification 2 Mode Select 1                    */
            uint32_t               : 1;
            __IOM uint32_t OWNHCD0 : 1; /*!< [12..12] Channel n Window Notification 0 Hardware Clear Disable           */
            __IOM uint32_t OWNHCD1 : 1; /*!< [13..13] Channel n Window Notification 1 Hardware Clear Disable           */
            __IOM uint32_t OWNHCD2 : 1; /*!< [14..14] Channel n Window Notification 2 Hardware Clear Disable           */
            uint32_t               : 17;
#endif
        } DSODWCR_b;
    };
    __IM uint32_t RESERVED2;

    union
    {
        __IOM uint32_t DSODWN0FCR;     /*!< (@ 0x00000040) Overcurrent-Detection Window Notification 0 Suppression
                                        *                  Filter Control Register Channel                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t OWFINT0 : 1; /*!< [31..31] Channel n Window Notification 0 Suppression Filter
                                         *   Initialization                                                            */
            uint32_t             : 10;
            __IOM uint32_t OWDR0 : 5;   /*!< [20..16] Channel n Window Notification 0 Division Ratio Setting           */
            uint32_t             : 3;
            __IOM uint32_t OWTH0 : 5;   /*!< [12..8] Channel n Window Notification 0 Threshold Setting                 */
            uint32_t             : 3;
            __IOM uint32_t OWSN0 : 5;   /*!< [4..0] Channel n Window Notification 0 Shift Register Number-of-Stages
                                         *   Setting                                                                   */
#else
            __IOM uint32_t OWSN0 : 5;   /*!< [4..0] Channel n Window Notification 0 Shift Register Number-of-Stages
                                         *   Setting                                                                   */
            uint32_t               : 3;
            __IOM uint32_t OWTH0   : 5; /*!< [12..8] Channel n Window Notification 0 Threshold Setting                 */
            uint32_t               : 3;
            __IOM uint32_t OWDR0   : 5; /*!< [20..16] Channel n Window Notification 0 Division Ratio Setting           */
            uint32_t               : 10;
            __IOM uint32_t OWFINT0 : 1; /*!< [31..31] Channel n Window Notification 0 Suppression Filter
                                         *   Initialization                                                            */
#endif
        } DSODWN0FCR_b;
    };

    union
    {
        __IOM uint32_t DSODWN1FCR;     /*!< (@ 0x00000044) Overcurrent-Detection Window Notification 1 Suppression
                                        *                  Filter Control Register Channel                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t OWFINT1 : 1; /*!< [31..31] Channel n Window Notification 1 Suppression Filter
                                         *   Initialization                                                            */
            uint32_t             : 10;
            __IOM uint32_t OWDR1 : 5;   /*!< [20..16] Channel n Window Notification 1 Division Ratio Setting           */
            uint32_t             : 3;
            __IOM uint32_t OWTH1 : 5;   /*!< [12..8] Channel n Window Notification 1 Threshold Setting                 */
            uint32_t             : 3;
            __IOM uint32_t OWSN1 : 5;   /*!< [4..0] Channel n Window Notification 1 Shift Register Number-of-Stages
                                         *   Setting                                                                   */
#else
            __IOM uint32_t OWSN1 : 5;   /*!< [4..0] Channel n Window Notification 1 Shift Register Number-of-Stages
                                         *   Setting                                                                   */
            uint32_t               : 3;
            __IOM uint32_t OWTH1   : 5; /*!< [12..8] Channel n Window Notification 1 Threshold Setting                 */
            uint32_t               : 3;
            __IOM uint32_t OWDR1   : 5; /*!< [20..16] Channel n Window Notification 1 Division Ratio Setting           */
            uint32_t               : 10;
            __IOM uint32_t OWFINT1 : 1; /*!< [31..31] Channel n Window Notification 1 Suppression Filter
                                         *   Initialization                                                            */
#endif
        } DSODWN1FCR_b;
    };

    union
    {
        __IOM uint32_t DSODWN2FCR;     /*!< (@ 0x00000048) Overcurrent-Detection Window Notification 2 Suppression
                                        *                  Filter Control Register Channel                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            __IOM uint32_t OWFINT2 : 1; /*!< [31..31] Channel n Window Notification 2 Suppression Filter
                                         *   Initialization                                                            */
            uint32_t             : 10;
            __IOM uint32_t OWDR2 : 5;   /*!< [20..16] Channel n Window Notification 2 Division Ratio Setting           */
            uint32_t             : 3;
            __IOM uint32_t OWTH2 : 5;   /*!< [12..8] Channel n Window Notification 2 Threshold Setting                 */
            uint32_t             : 3;
            __IOM uint32_t OWSN2 : 5;   /*!< [4..0] Channel n Window Notification 2 Shift Register Number-of-Stages
                                         *   Setting                                                                   */
#else
            __IOM uint32_t OWSN2 : 5;   /*!< [4..0] Channel n Window Notification 2 Shift Register Number-of-Stages
                                         *   Setting                                                                   */
            uint32_t               : 3;
            __IOM uint32_t OWTH2   : 5; /*!< [12..8] Channel n Window Notification 2 Threshold Setting                 */
            uint32_t               : 3;
            __IOM uint32_t OWDR2   : 5; /*!< [20..16] Channel n Window Notification 2 Division Ratio Setting           */
            uint32_t               : 10;
            __IOM uint32_t OWFINT2 : 1; /*!< [31..31] Channel n Window Notification 2 Suppression Filter
                                         *   Initialization                                                            */
#endif
        } DSODWN2FCR_b;
    };
    __IM uint32_t RESERVED3;

    union
    {
        __IOM uint32_t DSCLOCK;        /*!< (@ 0x00000050) Channel Lock Register Channel                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 31;
            __IOM uint32_t WNFCRL : 1; /*!< [0..0] Suppression Filter Control Register Lock                           */
#else
            __IOM uint32_t WNFCRL : 1; /*!< [0..0] Suppression Filter Control Register Lock                           */
            uint32_t              : 31;
#endif
        } DSCLOCK_b;
    };
    __IM uint32_t             RESERVED4[19];
    __IOM R_DSMIF0_CH_TR_Type TR[3];   /*!< (@ 0x000000A0) Overcurrent Threshold Registers                            */
    __IM uint32_t             RESERVED5[10];

    union
    {
        __OM uint32_t DSCSTRTR;        /*!< (@ 0x000000E0) Software Start Trigger Register Channel                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 31;
            __OM uint32_t STRTRG : 1;  /*!< [0..0] Channel n Start Trigger                                            */
#else
            __OM uint32_t STRTRG : 1;  /*!< [0..0] Channel n Start Trigger                                            */
            uint32_t             : 31;
#endif
        } DSCSTRTR_b;
    };

    union
    {
        __OM uint32_t DSCSTPTR;        /*!< (@ 0x000000E4) Software Stop Trigger Register Channel                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 31;
            __OM uint32_t STPTRG : 1;  /*!< [0..0] Channel n Stop Trigger                                             */
#else
            __OM uint32_t STPTRG : 1;  /*!< [0..0] Channel n Stop Trigger                                             */
            uint32_t             : 31;
#endif
        } DSCSTPTR_b;
    };
    __IM uint32_t RESERVED6[2];

    union
    {
        __IM uint32_t DSCDR;           /*!< (@ 0x000000F0) Current Data Register Channel                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t ADDR : 16;   /*!< [15..0] Current Data                                                      */
#else
            __IM uint32_t ADDR : 16;   /*!< [15..0] Current Data                                                      */
            uint32_t           : 16;
#endif
        } DSCDR_b;
    };

    union
    {
        __IM uint32_t DSCCDRA;         /*!< (@ 0x000000F4) Capture Current Data Register A Channel                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t CDRA : 16;   /*!< [15..0] Capture Current Data A                                            */
#else
            __IM uint32_t CDRA : 16;   /*!< [15..0] Capture Current Data A                                            */
            uint32_t           : 16;
#endif
        } DSCCDRA_b;
    };

    union
    {
        __IM uint32_t DSCCDRB;         /*!< (@ 0x000000F8) Capture Current Data Register B Channel                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t CDRB : 16;   /*!< [15..0] Capture Current Data B                                            */
#else
            __IM uint32_t CDRB : 16;   /*!< [15..0] Capture Current Data B                                            */
            uint32_t           : 16;
#endif
        } DSCCDRB_b;
    };

    union
    {
        __IM uint32_t DSOCDR;          /*!< (@ 0x000000FC) Overcurrent Data Register Channel                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t          : 16;
            __IM uint32_t ODR : 16;    /*!< [15..0] Overcurrent Data                                                  */
#else
            __IM uint32_t ODR : 16;    /*!< [15..0] Overcurrent Data                                                  */
            uint32_t          : 16;
#endif
        } DSOCDR_b;
    };

    union
    {
        __IM uint32_t DSCOCDR[3];      /*!< (@ 0x00000100) Capture Overcurrent Data Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t           : 16;
            __IM uint32_t CODR : 16;   /*!< [15..0] Capture Overcurrent Data                                          */
#else
            __IM uint32_t CODR : 16;   /*!< [15..0] Capture Overcurrent Data                                          */
            uint32_t           : 16;
#endif
        } DSCOCDR_b[3];
    };
    __IM uint32_t RESERVED7[5];

    union
    {
        __IM uint32_t DSCSR;           /*!< (@ 0x00000120) Status Register Channel                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 2;
            __IM uint32_t OC2CMPH : 1; /*!< [29..29] Channel n Overcurrent-Detection 2 Upper Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC2CMPL : 1; /*!< [28..28] Channel n Overcurrent-Detection 2 Lower Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC1CMPH : 1; /*!< [27..27] Channel n Overcurrent-Detection 1 Upper Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC1CMPL : 1; /*!< [26..26] Channel n Overcurrent-Detection 1 Lower Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC0CMPH : 1; /*!< [25..25] Channel n Overcurrent-Detection 0 Upper Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC0CMPL : 1; /*!< [24..24] Channel n Overcurrent-Detection 0 Lower Limit Comparison
                                        *   Result Flag                                                               */
            uint32_t            : 4;
            __IM uint32_t OWD3N : 1;   /*!< [19..19] Channel n Overcurrent Window Notification 3 Flag                 */
            __IM uint32_t OWD2N : 1;   /*!< [18..18] Channel n Overcurrent Window Notification 2 Flag                 */
            __IM uint32_t OWD1N : 1;   /*!< [17..17] Channel n Overcurrent Window Notification 1 Flag                 */
            __IM uint32_t OWD0N : 1;   /*!< [16..16] Channel n Overcurrent Window Notification 0 Flag                 */
            uint32_t            : 2;
            __IM uint32_t OC2FH : 1;   /*!< [13..13] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                        *   2 Flag                                                                    */
            __IM uint32_t OC2FL : 1;   /*!< [12..12] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                        *   2 Flag                                                                    */
            __IM uint32_t OC1FH : 1;   /*!< [11..11] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                        *   1 Flag                                                                    */
            __IM uint32_t OC1FL : 1;   /*!< [10..10] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                        *   1 Flag                                                                    */
            __IM uint32_t OC0FH : 1;   /*!< [9..9] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                        *   0 Flag                                                                    */
            __IM uint32_t OC0FL : 1;   /*!< [8..8] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                        *   0 Flag                                                                    */
            __IM uint32_t CHSTATE : 1; /*!< [7..7] Channel n Status Flag                                              */
            uint32_t              : 3;
            __IM uint32_t SCF     : 1; /*!< [3..3] Channel n Short-Circuit Detection Flag                             */
            __IM uint32_t CBUF    : 1; /*!< [2..2] Channel n Capture Data B Update Flag                               */
            __IM uint32_t CAUF    : 1; /*!< [1..1] Channel n Capture Data A Update Flag                               */
            __IM uint32_t DUF     : 1; /*!< [0..0] Channel n Data Update Flag                                         */
#else
            __IM uint32_t DUF     : 1; /*!< [0..0] Channel n Data Update Flag                                         */
            __IM uint32_t CAUF    : 1; /*!< [1..1] Channel n Capture Data A Update Flag                               */
            __IM uint32_t CBUF    : 1; /*!< [2..2] Channel n Capture Data B Update Flag                               */
            __IM uint32_t SCF     : 1; /*!< [3..3] Channel n Short-Circuit Detection Flag                             */
            uint32_t              : 3;
            __IM uint32_t CHSTATE : 1; /*!< [7..7] Channel n Status Flag                                              */
            __IM uint32_t OC0FL   : 1; /*!< [8..8] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                        *   0 Flag                                                                    */
            __IM uint32_t OC0FH : 1;   /*!< [9..9] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                        *   0 Flag                                                                    */
            __IM uint32_t OC1FL : 1;   /*!< [10..10] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                        *   1 Flag                                                                    */
            __IM uint32_t OC1FH : 1;   /*!< [11..11] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                        *   1 Flag                                                                    */
            __IM uint32_t OC2FL : 1;   /*!< [12..12] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                        *   2 Flag                                                                    */
            __IM uint32_t OC2FH : 1;   /*!< [13..13] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                        *   2 Flag                                                                    */
            uint32_t              : 2;
            __IM uint32_t OWD0N   : 1; /*!< [16..16] Channel n Overcurrent Window Notification 0 Flag                 */
            __IM uint32_t OWD1N   : 1; /*!< [17..17] Channel n Overcurrent Window Notification 1 Flag                 */
            __IM uint32_t OWD2N   : 1; /*!< [18..18] Channel n Overcurrent Window Notification 2 Flag                 */
            __IM uint32_t OWD3N   : 1; /*!< [19..19] Channel n Overcurrent Window Notification 3 Flag                 */
            uint32_t              : 4;
            __IM uint32_t OC0CMPL : 1; /*!< [24..24] Channel n Overcurrent-Detection 0 Lower Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC0CMPH : 1; /*!< [25..25] Channel n Overcurrent-Detection 0 Upper Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC1CMPL : 1; /*!< [26..26] Channel n Overcurrent-Detection 1 Lower Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC1CMPH : 1; /*!< [27..27] Channel n Overcurrent-Detection 1 Upper Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC2CMPL : 1; /*!< [28..28] Channel n Overcurrent-Detection 2 Lower Limit Comparison
                                        *   Result Flag                                                               */
            __IM uint32_t OC2CMPH : 1; /*!< [29..29] Channel n Overcurrent-Detection 2 Upper Limit Comparison
                                        *   Result Flag                                                               */
            uint32_t : 2;
#endif
        } DSCSR_b;
    };
    __IM uint32_t RESERVED8[3];

    union
    {
        __OM uint32_t DSCSCR;          /*!< (@ 0x00000130) Status Clear Register Channel                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 12;
            __OM uint32_t CLROWD3N : 1; /*!< [19..19] Channel n Overcurrent Window Notification 3 Flag Clear           */
            __OM uint32_t CLROWD2N : 1; /*!< [18..18] Channel n Overcurrent Window Notification 2 Flag Clear           */
            __OM uint32_t CLROWD1N : 1; /*!< [17..17] Channel n Overcurrent Window Notification 1 Flag Clear           */
            __OM uint32_t CLROWD0N : 1; /*!< [16..16] Channel n Overcurrent Window Notification 0 Flag Clear           */
            uint32_t               : 2;
            __OM uint32_t CLROC2FH : 1; /*!< [13..13] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                         *   Flag 2 Clear                                                              */
            __OM uint32_t CLROC2FL : 1; /*!< [12..12] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                         *   Flag 2 Clear                                                              */
            __OM uint32_t CLROC1FH : 1; /*!< [11..11] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                         *   Flag 1 Clear                                                              */
            __OM uint32_t CLROC1FL : 1; /*!< [10..10] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                         *   Flag 1 Clear                                                              */
            __OM uint32_t CLROC0FH : 1; /*!< [9..9] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                         *   Flag 0 Clear                                                              */
            __OM uint32_t CLROC0FL : 1; /*!< [8..8] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                         *   Flag 0 Clear                                                              */
            uint32_t              : 4;
            __OM uint32_t CLRSCF  : 1;  /*!< [3..3] Channel n Short-Circuit Detection Flag Clear                       */
            __OM uint32_t CLRCBUF : 1;  /*!< [2..2] Channel n Capture Data B Update Flag Clear                         */
            __OM uint32_t CLRCAUF : 1;  /*!< [1..1] Channel n Capture Data A Update Flag Clear                         */
            __OM uint32_t CLRDUF  : 1;  /*!< [0..0] Channel n Data Update Flag Clear                                   */
#else
            __OM uint32_t CLRDUF   : 1; /*!< [0..0] Channel n Data Update Flag Clear                                   */
            __OM uint32_t CLRCAUF  : 1; /*!< [1..1] Channel n Capture Data A Update Flag Clear                         */
            __OM uint32_t CLRCBUF  : 1; /*!< [2..2] Channel n Capture Data B Update Flag Clear                         */
            __OM uint32_t CLRSCF   : 1; /*!< [3..3] Channel n Short-Circuit Detection Flag Clear                       */
            uint32_t               : 4;
            __OM uint32_t CLROC0FL : 1; /*!< [8..8] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                         *   Flag 0 Clear                                                              */
            __OM uint32_t CLROC0FH : 1; /*!< [9..9] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                         *   Flag 0 Clear                                                              */
            __OM uint32_t CLROC1FL : 1; /*!< [10..10] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                         *   Flag 1 Clear                                                              */
            __OM uint32_t CLROC1FH : 1; /*!< [11..11] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                         *   Flag 1 Clear                                                              */
            __OM uint32_t CLROC2FL : 1; /*!< [12..12] Channel n Overcurrent Less-Than-Lower-Limit Detection
                                         *   Flag 2 Clear                                                              */
            __OM uint32_t CLROC2FH : 1; /*!< [13..13] Channel n Overcurrent Upper-Limit-Exceeded Detection
                                         *   Flag 2 Clear                                                              */
            uint32_t               : 2;
            __OM uint32_t CLROWD0N : 1; /*!< [16..16] Channel n Overcurrent Window Notification 0 Flag Clear           */
            __OM uint32_t CLROWD1N : 1; /*!< [17..17] Channel n Overcurrent Window Notification 1 Flag Clear           */
            __OM uint32_t CLROWD2N : 1; /*!< [18..18] Channel n Overcurrent Window Notification 2 Flag Clear           */
            __OM uint32_t CLROWD3N : 1; /*!< [19..19] Channel n Overcurrent Window Notification 3 Flag Clear           */
            uint32_t               : 12;
#endif
        } DSCSCR_b;
    };
    __IM uint32_t RESERVED9[3];
} R_DSMIF0_CH_Type;                    /*!< Size = 320 (0x140)                                                        */

/** @} */ /* End of group Device_Peripheral_clusters */

/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */

/** @addtogroup Device_Peripheral_peripherals
 * @{
 */

/* =========================================================================================================================== */
/* ================                                         R_DSMIF0                                          ================ */
/* =========================================================================================================================== */

/**
 * @brief Delta-Sigma Modulator Interface 0 (R_DSMIF0)
 */

typedef struct                         /*!< (@ 0x8742A000) R_DSMIF0 Structure                                         */
{
    union
    {
        __IOM uint32_t DSCCSCR;        /*!< (@ 0x00000000) Core Clock Selection Control Register                      */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 30;
            __IOM uint32_t CLKSEL : 2; /*!< [1..0] Core Clock Select                                                  */
#else
            __IOM uint32_t CLKSEL : 2; /*!< [1..0] Core Clock Select                                                  */
            uint32_t              : 30;
#endif
        } DSCCSCR_b;
    };
    __IM uint32_t RESERVED[31];

    union
    {
        __IOM uint32_t DSSEICR;        /*!< (@ 0x00000080) Overcurrent Sum Error Detection Interrupt Control
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IOM uint32_t ISEH : 1;   /*!< [1..1] Overcurrent Sum Error Upper Limit Detection Interrupt
                                        *   Enable                                                                    */
            __IOM uint32_t ISEL : 1;   /*!< [0..0] Overcurrent Sum Error Lower Limit Detection Interrupt
                                        *   Enable                                                                    */
#else
            __IOM uint32_t ISEL : 1;   /*!< [0..0] Overcurrent Sum Error Lower Limit Detection Interrupt
                                        *   Enable                                                                    */
            __IOM uint32_t ISEH : 1;   /*!< [1..1] Overcurrent Sum Error Upper Limit Detection Interrupt
                                        *   Enable                                                                    */
            uint32_t : 30;
#endif
        } DSSEICR_b;
    };

    union
    {
        __IOM uint32_t DSSECSR;        /*!< (@ 0x00000084) Overcurrent Sum Error Detection Channel Setting
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 29;
            __IOM uint32_t SEDM : 3;   /*!< [2..0] Overcurrent Sum Error Detection Mode Setting                       */
#else
            __IOM uint32_t SEDM : 3;   /*!< [2..0] Overcurrent Sum Error Detection Mode Setting                       */
            uint32_t            : 29;
#endif
        } DSSECSR_b;
    };

    union
    {
        __IOM uint32_t DSSELTR;        /*!< (@ 0x00000088) Overcurrent Sum Error Detection Low Threshold
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t SCMPTBL : 18; /*!< [17..0] Overcurrent Sum Error Detection Lower Limit Setting               */
#else
            __IOM uint32_t SCMPTBL : 18; /*!< [17..0] Overcurrent Sum Error Detection Lower Limit Setting               */
            uint32_t               : 14;
#endif
        } DSSELTR_b;
    };

    union
    {
        __IOM uint32_t DSSEHTR;        /*!< (@ 0x0000008C) Overcurrent Sum Error Detection High Threshold
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 14;
            __IOM uint32_t SCMPTBH : 18; /*!< [17..0] Overcurrent Sum Error Detection Upper Limit Setting               */
#else
            __IOM uint32_t SCMPTBH : 18; /*!< [17..0] Overcurrent Sum Error Detection Upper Limit Setting               */
            uint32_t               : 14;
#endif
        } DSSEHTR_b;
    };

    union
    {
        __IOM uint32_t DSSECR;         /*!< (@ 0x00000090) Overcurrent Sum Error Detection Control Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 30;
            __IOM uint32_t SEEH : 1;   /*!< [1..1] Overcurrent Sum Error Upper-Limit-Exceeded Detection
                                        *   Enable                                                                    */
            __IOM uint32_t SEEL : 1;   /*!< [0..0] Overcurrent Sum Error Less-Than-Lower-Limit Detection
                                        *   Enable                                                                    */
#else
            __IOM uint32_t SEEL : 1;   /*!< [0..0] Overcurrent Sum Error Less-Than-Lower-Limit Detection
                                        *   Enable                                                                    */
            __IOM uint32_t SEEH : 1;   /*!< [1..1] Overcurrent Sum Error Upper-Limit-Exceeded Detection
                                        *   Enable                                                                    */
            uint32_t : 30;
#endif
        } DSSECR_b;
    };
    __IM uint32_t RESERVED1[3];

    union
    {
        __IM uint32_t DSSECDR[3];      /*!< (@ 0x000000A0) Overcurrent Sum Error Detection Capture Data
                                        *                  Register [0..2]                                            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 16;
            __IM uint32_t SECDR : 16;  /*!< [15..0] Overcurrent Sum Error Detection Capture Data n                    */
#else
            __IM uint32_t SECDR : 16;  /*!< [15..0] Overcurrent Sum Error Detection Capture Data n                    */
            uint32_t            : 16;
#endif
        } DSSECDR_b[3];
    };
    __IM uint32_t RESERVED2[5];

    union
    {
        __IOM uint32_t DSCMSR;         /*!< (@ 0x000000C0) Common Mode Setting Register                               */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 29;
            __IOM uint32_t CISM : 2;   /*!< [2..1] Common Interrupt Sync Channel Mode Setting                         */
            __IOM uint32_t DFS  : 1;   /*!< [0..0] Data Format Select                                                 */
#else
            __IOM uint32_t DFS  : 1;   /*!< [0..0] Data Format Select                                                 */
            __IOM uint32_t CISM : 2;   /*!< [2..1] Common Interrupt Sync Channel Mode Setting                         */
            uint32_t            : 29;
#endif
        } DSCMSR_b;
    };

    union
    {
        __IOM uint32_t DSCICR;         /*!< (@ 0x000000C4) Common Interrupt Control Register                          */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 29;
            __IOM uint32_t IBUCE : 1;  /*!< [2..2] Capture Current Data Register B Update Channel Common
                                        *   Interrupt Enable                                                          */
            __IOM uint32_t IAUCE : 1;  /*!< [1..1] Capture Current Data Register A Update Channel Common
                                        *   Interrupt Enable                                                          */
            __IOM uint32_t IUCE : 1;   /*!< [0..0] Current Data Register Update Channel Common Interrupt
                                        *   Enable                                                                    */
#else
            __IOM uint32_t IUCE : 1;   /*!< [0..0] Current Data Register Update Channel Common Interrupt
                                        *   Enable                                                                    */
            __IOM uint32_t IAUCE : 1;  /*!< [1..1] Capture Current Data Register A Update Channel Common
                                        *   Interrupt Enable                                                          */
            __IOM uint32_t IBUCE : 1;  /*!< [2..2] Capture Current Data Register B Update Channel Common
                                        *   Interrupt Enable                                                          */
            uint32_t : 29;
#endif
        } DSCICR_b;
    };
    __IM uint32_t RESERVED3[78];

    union
    {
        __OM uint32_t DSCSTRTR;        /*!< (@ 0x00000200) Channel Software Start Trigger Register                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 29;
            __OM uint32_t STRTRG2 : 1; /*!< [2..2] Channel 2 Start Trigger                                            */
            __OM uint32_t STRTRG1 : 1; /*!< [1..1] Channel 1 Start Trigger                                            */
            __OM uint32_t STRTRG0 : 1; /*!< [0..0] Channel 0 Start Trigger                                            */
#else
            __OM uint32_t STRTRG0 : 1; /*!< [0..0] Channel 0 Start Trigger                                            */
            __OM uint32_t STRTRG1 : 1; /*!< [1..1] Channel 1 Start Trigger                                            */
            __OM uint32_t STRTRG2 : 1; /*!< [2..2] Channel 2 Start Trigger                                            */
            uint32_t              : 29;
#endif
        } DSCSTRTR_b;
    };

    union
    {
        __OM uint32_t DSCSTPTR;        /*!< (@ 0x00000204) Channel Software Stop Trigger Register                     */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 29;
            __OM uint32_t STPTRG2 : 1; /*!< [2..2] Channel 2 Stop Trigger                                             */
            __OM uint32_t STPTRG1 : 1; /*!< [1..1] Channel 1 Stop Trigger                                             */
            __OM uint32_t STPTRG0 : 1; /*!< [0..0] Channel 0 Stop Trigger                                             */
#else
            __OM uint32_t STPTRG0 : 1; /*!< [0..0] Channel 0 Stop Trigger                                             */
            __OM uint32_t STPTRG1 : 1; /*!< [1..1] Channel 1 Stop Trigger                                             */
            __OM uint32_t STPTRG2 : 1; /*!< [2..2] Channel 2 Stop Trigger                                             */
            uint32_t              : 29;
#endif
        } DSCSTPTR_b;
    };
    __IM uint32_t RESERVED4[6];

    union
    {
        __IM uint32_t DSCESR;          /*!< (@ 0x00000220) Channel Error Status Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t              : 14;
            __IM uint32_t SUMERRH : 1; /*!< [17..17] Overcurrent Sum Error Upper Limit Detection Flag                 */
            __IM uint32_t SUMERRL : 1; /*!< [16..16] Overcurrent Sum Error Lower Limit Detection Flag                 */
            uint32_t              : 13;
            __IM uint32_t SCF2    : 1; /*!< [2..2] Channel 2 Short-Circuit Detection Flag                             */
            __IM uint32_t SCF1    : 1; /*!< [1..1] Channel 1 Short-Circuit Detection Flag                             */
            __IM uint32_t SCF0    : 1; /*!< [0..0] Channel 0 Short-Circuit Detection Flag                             */
#else
            __IM uint32_t SCF0    : 1; /*!< [0..0] Channel 0 Short-Circuit Detection Flag                             */
            __IM uint32_t SCF1    : 1; /*!< [1..1] Channel 1 Short-Circuit Detection Flag                             */
            __IM uint32_t SCF2    : 1; /*!< [2..2] Channel 2 Short-Circuit Detection Flag                             */
            uint32_t              : 13;
            __IM uint32_t SUMERRL : 1; /*!< [16..16] Overcurrent Sum Error Lower Limit Detection Flag                 */
            __IM uint32_t SUMERRH : 1; /*!< [17..17] Overcurrent Sum Error Upper Limit Detection Flag                 */
            uint32_t              : 14;
#endif
        } DSCESR_b;
    };

    union
    {
        __IM uint32_t DSCOCESR;        /*!< (@ 0x00000224) Channel Overcurrent Error Status Register                  */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 9;
            __IM uint32_t OC2FH2 : 1;  /*!< [22..22] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FH1 : 1;  /*!< [21..21] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FH0 : 1;  /*!< [20..20] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 2                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC2FL2 : 1;  /*!< [18..18] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FL1 : 1;  /*!< [17..17] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FL0 : 1;  /*!< [16..16] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 2                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC1FH2 : 1;  /*!< [14..14] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FH1 : 1;  /*!< [13..13] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FH0 : 1;  /*!< [12..12] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 1                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC1FL2 : 1;  /*!< [10..10] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FL1 : 1;  /*!< [9..9] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FL0 : 1;  /*!< [8..8] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 1                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC0FH2 : 1;  /*!< [6..6] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FH1 : 1;  /*!< [5..5] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FH0 : 1;  /*!< [4..4] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 0                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC0FL2 : 1;  /*!< [2..2] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FL1 : 1;  /*!< [1..1] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FL0 : 1;  /*!< [0..0] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 0                                                                    */
#else
            __IM uint32_t OC0FL0 : 1;  /*!< [0..0] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FL1 : 1;  /*!< [1..1] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FL2 : 1;  /*!< [2..2] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 0                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC0FH0 : 1;  /*!< [4..4] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FH1 : 1;  /*!< [5..5] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 0                                                                    */
            __IM uint32_t OC0FH2 : 1;  /*!< [6..6] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 0                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC1FL0 : 1;  /*!< [8..8] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FL1 : 1;  /*!< [9..9] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FL2 : 1;  /*!< [10..10] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 1                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC1FH0 : 1;  /*!< [12..12] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FH1 : 1;  /*!< [13..13] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 1                                                                    */
            __IM uint32_t OC1FH2 : 1;  /*!< [14..14] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 1                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC2FL0 : 1;  /*!< [16..16] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FL1 : 1;  /*!< [17..17] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FL2 : 1;  /*!< [18..18] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                        *   Flag 2                                                                    */
            uint32_t             : 1;
            __IM uint32_t OC2FH0 : 1;  /*!< [20..20] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FH1 : 1;  /*!< [21..21] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 2                                                                    */
            __IM uint32_t OC2FH2 : 1;  /*!< [22..22] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                        *   Flag 2                                                                    */
            uint32_t : 9;
#endif
        } DSCOCESR_b;
    };

    union
    {
        __IM uint32_t DSCOCNSR;        /*!< (@ 0x00000228) Channel Overcurrent Notification Status Register           */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t             : 17;
            __IM uint32_t OWD3N2 : 1;  /*!< [14..14] Channel 2 Overcurrent-Detection Window Notification
                                        *   3 Flag                                                                    */
            __IM uint32_t OWD3N1 : 1;  /*!< [13..13] Channel 1 Overcurrent-Detection Window Notification
                                        *   3 Flag                                                                    */
            __IM uint32_t OWD3N0 : 1;  /*!< [12..12] Channel 0 Overcurrent-Detection Window Notification
                                        *   3 Flag                                                                    */
            uint32_t             : 1;
            __IM uint32_t OWD2N2 : 1;  /*!< [10..10] Channel 2 Overcurrent-Detection Window Notification
                                        *   2 Flag                                                                    */
            __IM uint32_t OWD2N1 : 1;  /*!< [9..9] Channel 1 Overcurrent-Detection Window Notification 2
                                        *   Flag                                                                      */
            __IM uint32_t OWD2N0 : 1;  /*!< [8..8] Channel 0 Overcurrent-Detection Window Notification 2
                                        *   Flag                                                                      */
            uint32_t             : 1;
            __IM uint32_t OWD1N2 : 1;  /*!< [6..6] Channel 2 Overcurrent-Detection Window Notification 1
                                        *   Flag                                                                      */
            __IM uint32_t OWD1N1 : 1;  /*!< [5..5] Channel 1 Overcurrent-Detection Window Notification 1
                                        *   Flag                                                                      */
            __IM uint32_t OWD1N0 : 1;  /*!< [4..4] Channel 0 Overcurrent-Detection Window Notification 1
                                        *   Flag                                                                      */
            uint32_t             : 1;
            __IM uint32_t OWD0N2 : 1;  /*!< [2..2] Channel 2 Overcurrent-Detection Window Notification 0
                                        *   Flag                                                                      */
            __IM uint32_t OWD0N1 : 1;  /*!< [1..1] Channel 1 Overcurrent-Detection Window Notification 0
                                        *   Flag                                                                      */
            __IM uint32_t OWD0N0 : 1;  /*!< [0..0] Channel 0 Overcurrent-Detection Window Notification 0
                                        *   Flag                                                                      */
#else
            __IM uint32_t OWD0N0 : 1;  /*!< [0..0] Channel 0 Overcurrent-Detection Window Notification 0
                                        *   Flag                                                                      */
            __IM uint32_t OWD0N1 : 1;  /*!< [1..1] Channel 1 Overcurrent-Detection Window Notification 0
                                        *   Flag                                                                      */
            __IM uint32_t OWD0N2 : 1;  /*!< [2..2] Channel 2 Overcurrent-Detection Window Notification 0
                                        *   Flag                                                                      */
            uint32_t             : 1;
            __IM uint32_t OWD1N0 : 1;  /*!< [4..4] Channel 0 Overcurrent-Detection Window Notification 1
                                        *   Flag                                                                      */
            __IM uint32_t OWD1N1 : 1;  /*!< [5..5] Channel 1 Overcurrent-Detection Window Notification 1
                                        *   Flag                                                                      */
            __IM uint32_t OWD1N2 : 1;  /*!< [6..6] Channel 2 Overcurrent-Detection Window Notification 1
                                        *   Flag                                                                      */
            uint32_t             : 1;
            __IM uint32_t OWD2N0 : 1;  /*!< [8..8] Channel 0 Overcurrent-Detection Window Notification 2
                                        *   Flag                                                                      */
            __IM uint32_t OWD2N1 : 1;  /*!< [9..9] Channel 1 Overcurrent-Detection Window Notification 2
                                        *   Flag                                                                      */
            __IM uint32_t OWD2N2 : 1;  /*!< [10..10] Channel 2 Overcurrent-Detection Window Notification
                                        *   2 Flag                                                                    */
            uint32_t             : 1;
            __IM uint32_t OWD3N0 : 1;  /*!< [12..12] Channel 0 Overcurrent-Detection Window Notification
                                        *   3 Flag                                                                    */
            __IM uint32_t OWD3N1 : 1;  /*!< [13..13] Channel 1 Overcurrent-Detection Window Notification
                                        *   3 Flag                                                                    */
            __IM uint32_t OWD3N2 : 1;  /*!< [14..14] Channel 2 Overcurrent-Detection Window Notification
                                        *   3 Flag                                                                    */
            uint32_t : 17;
#endif
        } DSCOCNSR_b;
    };

    union
    {
        __IM uint32_t DSCOCRMR;        /*!< (@ 0x0000022C) Channel Overcurrent Comparator Result Monitor
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 9;
            __IM uint32_t OC2CMPH2 : 1; /*!< [22..22] Channel 2 Overcurrent-Detection 2 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPH1 : 1; /*!< [21..21] Channel 1 Overcurrent-Detection 2 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPH0 : 1; /*!< [20..20] Channel 0 Overcurrent-Detection 2 Upper Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC2CMPL2 : 1; /*!< [18..18] Channel 2 Overcurrent-Detection 2 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPL1 : 1; /*!< [17..17] Channel 1 Overcurrent-Detection 2 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPL0 : 1; /*!< [16..16] Channel 0 Overcurrent-Detection 2 Lower Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC1CMPH2 : 1; /*!< [14..14] Channel 2 Overcurrent-Detection 1 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPH1 : 1; /*!< [13..13] Channel 1 Overcurrent-Detection 1 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPH0 : 1; /*!< [12..12] Channel 0 Overcurrent-Detection 1 Upper Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC1CMPL2 : 1; /*!< [10..10] Channel 2 Overcurrent-Detection 1 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPL1 : 1; /*!< [9..9] Channel 1 Overcurrent-Detection 1 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPL0 : 1; /*!< [8..8] Channel 0 Overcurrent-Detection 1 Lower Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC0CMPH2 : 1; /*!< [6..6] Channel 2 Overcurrent-Detection 0 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPH1 : 1; /*!< [5..5] Channel 1 Overcurrent-Detection 0 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPH0 : 1; /*!< [4..4] Channel 0 Overcurrent-Detection 0 Upper Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC0CMPL2 : 1; /*!< [2..2] Channel 2 Overcurrent-Detection 0 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPL1 : 1; /*!< [1..1] Channel 1 Overcurrent-Detection 0 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPL0 : 1; /*!< [0..0] Channel 0 Overcurrent-Detection 0 Lower Limit Comparison
                                         *   Result Flag                                                               */
#else
            __IM uint32_t OC0CMPL0 : 1; /*!< [0..0] Channel 0 Overcurrent-Detection 0 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPL1 : 1; /*!< [1..1] Channel 1 Overcurrent-Detection 0 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPL2 : 1; /*!< [2..2] Channel 2 Overcurrent-Detection 0 Lower Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC0CMPH0 : 1; /*!< [4..4] Channel 0 Overcurrent-Detection 0 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPH1 : 1; /*!< [5..5] Channel 1 Overcurrent-Detection 0 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC0CMPH2 : 1; /*!< [6..6] Channel 2 Overcurrent-Detection 0 Upper Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC1CMPL0 : 1; /*!< [8..8] Channel 0 Overcurrent-Detection 1 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPL1 : 1; /*!< [9..9] Channel 1 Overcurrent-Detection 1 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPL2 : 1; /*!< [10..10] Channel 2 Overcurrent-Detection 1 Lower Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC1CMPH0 : 1; /*!< [12..12] Channel 0 Overcurrent-Detection 1 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPH1 : 1; /*!< [13..13] Channel 1 Overcurrent-Detection 1 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC1CMPH2 : 1; /*!< [14..14] Channel 2 Overcurrent-Detection 1 Upper Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC2CMPL0 : 1; /*!< [16..16] Channel 0 Overcurrent-Detection 2 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPL1 : 1; /*!< [17..17] Channel 1 Overcurrent-Detection 2 Lower Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPL2 : 1; /*!< [18..18] Channel 2 Overcurrent-Detection 2 Lower Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t               : 1;
            __IM uint32_t OC2CMPH0 : 1; /*!< [20..20] Channel 0 Overcurrent-Detection 2 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPH1 : 1; /*!< [21..21] Channel 1 Overcurrent-Detection 2 Upper Limit Comparison
                                         *   Result Flag                                                               */
            __IM uint32_t OC2CMPH2 : 1; /*!< [22..22] Channel 2 Overcurrent-Detection 2 Upper Limit Comparison
                                         *   Result Flag                                                               */
            uint32_t : 9;
#endif
        } DSCOCRMR_b;
    };
    __IM uint32_t RESERVED5[4];

    union
    {
        __IM uint32_t DSCSR;           /*!< (@ 0x00000240) Channel Status Register                                    */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t            : 21;
            __IM uint32_t CBUF2 : 1;   /*!< [10..10] Channel 2 Capture Data B Update Flag                             */
            __IM uint32_t CBUF1 : 1;   /*!< [9..9] Channel 1 Capture Data B Update Flag                               */
            __IM uint32_t CBUF0 : 1;   /*!< [8..8] Channel 0 Capture Data B Update Flag                               */
            uint32_t            : 1;
            __IM uint32_t CAUF2 : 1;   /*!< [6..6] Channel 2 Capture Data A Update Flag                               */
            __IM uint32_t CAUF1 : 1;   /*!< [5..5] Channel 1 Capture Data A Update Flag                               */
            __IM uint32_t CAUF0 : 1;   /*!< [4..4] Channel 0 Capture Data A Update Flag                               */
            uint32_t            : 1;
            __IM uint32_t DUF2  : 1;   /*!< [2..2] Channel 2 Data Update Flag                                         */
            __IM uint32_t DUF1  : 1;   /*!< [1..1] Channel 1 Data Update Flag                                         */
            __IM uint32_t DUF0  : 1;   /*!< [0..0] Channel 0 Data Update Flag                                         */
#else
            __IM uint32_t DUF0  : 1;   /*!< [0..0] Channel 0 Data Update Flag                                         */
            __IM uint32_t DUF1  : 1;   /*!< [1..1] Channel 1 Data Update Flag                                         */
            __IM uint32_t DUF2  : 1;   /*!< [2..2] Channel 2 Data Update Flag                                         */
            uint32_t            : 1;
            __IM uint32_t CAUF0 : 1;   /*!< [4..4] Channel 0 Capture Data A Update Flag                               */
            __IM uint32_t CAUF1 : 1;   /*!< [5..5] Channel 1 Capture Data A Update Flag                               */
            __IM uint32_t CAUF2 : 1;   /*!< [6..6] Channel 2 Capture Data A Update Flag                               */
            uint32_t            : 1;
            __IM uint32_t CBUF0 : 1;   /*!< [8..8] Channel 0 Capture Data B Update Flag                               */
            __IM uint32_t CBUF1 : 1;   /*!< [9..9] Channel 1 Capture Data B Update Flag                               */
            __IM uint32_t CBUF2 : 1;   /*!< [10..10] Channel 2 Capture Data B Update Flag                             */
            uint32_t            : 21;
#endif
        } DSCSR_b;
    };

    union
    {
        __IM uint32_t DSCSSR;          /*!< (@ 0x00000244) Channel State Status Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 23;
            __IM uint32_t CHSTATE2 : 1; /*!< [8..8] Channel 2 Status Flag                                              */
            uint32_t               : 3;
            __IM uint32_t CHSTATE1 : 1; /*!< [4..4] Channel 1 Status Flag                                              */
            uint32_t               : 3;
            __IM uint32_t CHSTATE  : 1; /*!< [0..0] Channel 0 Status Flag                                              */
#else
            __IM uint32_t CHSTATE  : 1; /*!< [0..0] Channel 0 Status Flag                                              */
            uint32_t               : 3;
            __IM uint32_t CHSTATE1 : 1; /*!< [4..4] Channel 1 Status Flag                                              */
            uint32_t               : 3;
            __IM uint32_t CHSTATE2 : 1; /*!< [8..8] Channel 2 Status Flag                                              */
            uint32_t               : 23;
#endif
        } DSCSSR_b;
    };
    __IM uint32_t RESERVED6[6];

    union
    {
        __OM uint32_t DSCESCR;         /*!< (@ 0x00000260) Channel Error Status Clear Register                        */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                 : 14;
            __OM uint32_t CLRSUMERRH : 1; /*!< [17..17] Overcurrent Sum Error Upper-Limit-Exceeded Detection
                                           *   Flag Clear                                                                */
            __OM uint32_t CLRSUMERRL : 1; /*!< [16..16] Overcurrent Sum Error Less-Than-Lower-Limit Detection
                                           *   Flag Clear                                                                */
            uint32_t              : 13;
            __OM uint32_t CLRSCF2 : 1;    /*!< [2..2] Channel 2 Overcurrent Lower Limit Detection Flag Clear             */
            __OM uint32_t CLRSCF1 : 1;    /*!< [1..1] Channel 1 Overcurrent Lower Limit Detection Flag Clear             */
            __OM uint32_t CLRSCF0 : 1;    /*!< [0..0] Channel 0 Overcurrent Lower Limit Detection Flag Clear             */
#else
            __OM uint32_t CLRSCF0    : 1; /*!< [0..0] Channel 0 Overcurrent Lower Limit Detection Flag Clear             */
            __OM uint32_t CLRSCF1    : 1; /*!< [1..1] Channel 1 Overcurrent Lower Limit Detection Flag Clear             */
            __OM uint32_t CLRSCF2    : 1; /*!< [2..2] Channel 2 Overcurrent Lower Limit Detection Flag Clear             */
            uint32_t                 : 13;
            __OM uint32_t CLRSUMERRL : 1; /*!< [16..16] Overcurrent Sum Error Less-Than-Lower-Limit Detection
                                           *   Flag Clear                                                                */
            __OM uint32_t CLRSUMERRH : 1; /*!< [17..17] Overcurrent Sum Error Upper-Limit-Exceeded Detection
                                           *   Flag Clear                                                                */
            uint32_t : 14;
#endif
        } DSCESCR_b;
    };

    union
    {
        __OM uint32_t DSCOCESCR;       /*!< (@ 0x00000264) Channel Overcurrent Error Status Clear Register            */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 9;
            __OM uint32_t CLROC2FH2 : 1; /*!< [22..22] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FH1 : 1; /*!< [21..21] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FH0 : 1; /*!< [20..20] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                          *   2 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC2FL2 : 1; /*!< [18..18] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FL1 : 1; /*!< [17..17] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FL0 : 1; /*!< [16..16] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                          *   2 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC1FH2 : 1; /*!< [14..14] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FH1 : 1; /*!< [13..13] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FH0 : 1; /*!< [12..12] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                          *   1 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC1FL2 : 1; /*!< [10..10] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FL1 : 1; /*!< [9..9] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FL0 : 1; /*!< [8..8] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                          *   1 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC0FH2 : 1; /*!< [6..6] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FH1 : 1; /*!< [5..5] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FH0 : 1; /*!< [4..4] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                          *   0 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC0FL2 : 1; /*!< [2..2] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FL1 : 1; /*!< [1..1] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FL0 : 1; /*!< [0..0] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                          *   0 Flag Clear                                                              */
#else
            __OM uint32_t CLROC0FL0 : 1; /*!< [0..0] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FL1 : 1; /*!< [1..1] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FL2 : 1; /*!< [2..2] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                          *   0 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC0FH0 : 1; /*!< [4..4] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FH1 : 1; /*!< [5..5] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                          *   0 Flag Clear                                                              */
            __OM uint32_t CLROC0FH2 : 1; /*!< [6..6] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                          *   0 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC1FL0 : 1; /*!< [8..8] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FL1 : 1; /*!< [9..9] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FL2 : 1; /*!< [10..10] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                          *   1 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC1FH0 : 1; /*!< [12..12] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FH1 : 1; /*!< [13..13] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                          *   1 Flag Clear                                                              */
            __OM uint32_t CLROC1FH2 : 1; /*!< [14..14] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                          *   1 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC2FL0 : 1; /*!< [16..16] Channel 0 Overcurrent Less-Than-Lower-Limit Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FL1 : 1; /*!< [17..17] Channel 1 Overcurrent Less-Than-Lower-Limit Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FL2 : 1; /*!< [18..18] Channel 2 Overcurrent Less-Than-Lower-Limit Detection
                                          *   2 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROC2FH0 : 1; /*!< [20..20] Channel 0 Overcurrent Upper-Limit-Exceeded Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FH1 : 1; /*!< [21..21] Channel 1 Overcurrent Upper-Limit-Exceeded Detection
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROC2FH2 : 1; /*!< [22..22] Channel 2 Overcurrent Upper-Limit-Exceeded Detection
                                          *   2 Flag Clear                                                              */
            uint32_t : 9;
#endif
        } DSCOCESCR_b;
    };

    union
    {
        __OM uint32_t DSCOCNSCR;       /*!< (@ 0x00000268) Channel Overcurrent Notification Status Clear
                                        *                  Register                                                   */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t                : 17;
            __OM uint32_t CLROWD3N2 : 1; /*!< [14..14] Channel 2 Overcurrent-Detection Window Notification
                                          *   3 Flag Clear                                                              */
            __OM uint32_t CLROWD3N1 : 1; /*!< [13..13] Channel 1 Overcurrent-Detection Window Notification
                                          *   3 Flag Clear                                                              */
            __OM uint32_t CLROWD3N0 : 1; /*!< [12..12] Channel 0 Overcurrent-Detection Window Notification
                                          *   3 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROWD2N2 : 1; /*!< [10..10] Channel 2 Overcurrent-Detection Window Notification
                                          *   2 Flag Clear                                                              */
            __OM uint32_t CLROWD2N1 : 1; /*!< [9..9] Channel 1 Overcurrent-Detection Window Notification 2
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD2N0 : 1; /*!< [8..8] Channel 0 Overcurrent-Detection Window Notification 2
                                          *   Flag Clear                                                                */
            uint32_t                : 1;
            __OM uint32_t CLROWD1N2 : 1; /*!< [6..6] Channel 2 Overcurrent-Detection Window Notification 1
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD1N1 : 1; /*!< [5..5] Channel 1 Overcurrent-Detection Window Notification 1
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD1N0 : 1; /*!< [4..4] Channel 0 Overcurrent-Detection Window Notification 1
                                          *   Flag Clear                                                                */
            uint32_t                : 1;
            __OM uint32_t CLROWD0N2 : 1; /*!< [2..2] Channel 2 Overcurrent-Detection Window Notification 0
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD0N1 : 1; /*!< [1..1] Channel 1 Overcurrent-Detection Window Notification 0
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD0N0 : 1; /*!< [0..0] Channel 0 Overcurrent-Detection Window Notification 0
                                          *   Flag Clear                                                                */
#else
            __OM uint32_t CLROWD0N0 : 1; /*!< [0..0] Channel 0 Overcurrent-Detection Window Notification 0
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD0N1 : 1; /*!< [1..1] Channel 1 Overcurrent-Detection Window Notification 0
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD0N2 : 1; /*!< [2..2] Channel 2 Overcurrent-Detection Window Notification 0
                                          *   Flag Clear                                                                */
            uint32_t                : 1;
            __OM uint32_t CLROWD1N0 : 1; /*!< [4..4] Channel 0 Overcurrent-Detection Window Notification 1
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD1N1 : 1; /*!< [5..5] Channel 1 Overcurrent-Detection Window Notification 1
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD1N2 : 1; /*!< [6..6] Channel 2 Overcurrent-Detection Window Notification 1
                                          *   Flag Clear                                                                */
            uint32_t                : 1;
            __OM uint32_t CLROWD2N0 : 1; /*!< [8..8] Channel 0 Overcurrent-Detection Window Notification 2
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD2N1 : 1; /*!< [9..9] Channel 1 Overcurrent-Detection Window Notification 2
                                          *   Flag Clear                                                                */
            __OM uint32_t CLROWD2N2 : 1; /*!< [10..10] Channel 2 Overcurrent-Detection Window Notification
                                          *   2 Flag Clear                                                              */
            uint32_t                : 1;
            __OM uint32_t CLROWD3N0 : 1; /*!< [12..12] Channel 0 Overcurrent-Detection Window Notification
                                          *   3 Flag Clear                                                              */
            __OM uint32_t CLROWD3N1 : 1; /*!< [13..13] Channel 1 Overcurrent-Detection Window Notification
                                          *   3 Flag Clear                                                              */
            __OM uint32_t CLROWD3N2 : 1; /*!< [14..14] Channel 2 Overcurrent-Detection Window Notification
                                          *   3 Flag Clear                                                              */
            uint32_t : 17;
#endif
        } DSCOCNSCR_b;
    };
    __IM uint32_t RESERVED7[5];

    union
    {
        __OM uint32_t DSCSCR;          /*!< (@ 0x00000280) Channel Status Clear Register                              */

        struct
        {
#if defined(__BIG) && defined(__GNUC__)
            uint32_t               : 21;
            __OM uint32_t CLRCBUF2 : 1; /*!< [10..10] Channel 2 Capture Data B Update Flag Clear                       */
            __OM uint32_t CLRCBUF1 : 1; /*!< [9..9] Channel 1 Capture Data B Update Flag Clear                         */
            __OM uint32_t CLRCBUF0 : 1; /*!< [8..8] Channel 0 Capture Data B Update Flag Clear                         */
            uint32_t               : 1;
            __OM uint32_t CLRCAUF2 : 1; /*!< [6..6] Channel 2 Capture Data A Update Flag Clear                         */
            __OM uint32_t CLRCAUF1 : 1; /*!< [5..5] Channel 1 Capture Data A Update Flag Clear                         */
            __OM uint32_t CLRCAUF0 : 1; /*!< [4..4] Channel 0 Capture Data A Update Flag Clear                         */
            uint32_t               : 1;
            __OM uint32_t CLRDUF2  : 1; /*!< [2..2] Channel 2 Data Update Flag Clear                                   */
            __OM uint32_t CLRDUF1  : 1; /*!< [1..1] Channel 1 Data Update Flag Clear                                   */
            __OM uint32_t CLRDUF0  : 1; /*!< [0..0] Channel 0 Data Update Flag Clear                                   */
#else
            __OM uint32_t CLRDUF0  : 1; /*!< [0..0] Channel 0 Data Update Flag Clear                                   */
            __OM uint32_t CLRDUF1  : 1; /*!< [1..1] Channel 1 Data Update Flag Clear                                   */
            __OM uint32_t CLRDUF2  : 1; /*!< [2..2] Channel 2 Data Update Flag Clear                                   */
            uint32_t               : 1;
            __OM uint32_t CLRCAUF0 : 1; /*!< [4..4] Channel 0 Capture Data A Update Flag Clear                         */
            __OM uint32_t CLRCAUF1 : 1; /*!< [5..5] Channel 1 Capture Data A Update Flag Clear                         */
            __OM uint32_t CLRCAUF2 : 1; /*!< [6..6] Channel 2 Capture Data A Update Flag Clear                         */
            uint32_t               : 1;
            __OM uint32_t CLRCBUF0 : 1; /*!< [8..8] Channel 0 Capture Data B Update Flag Clear                         */
            __OM uint32_t CLRCBUF1 : 1; /*!< [9..9] Channel 1 Capture Data B Update Flag Clear                         */
            __OM uint32_t CLRCBUF2 : 1; /*!< [10..10] Channel 2 Capture Data B Update Flag Clear                       */
            uint32_t               : 21;
#endif
        } DSCSCR_b;
    };
    __IM uint32_t          RESERVED8[31];
    __IOM R_DSMIF0_CH_Type CH[3];      /*!< (@ 0x00000300) DSMIF Channel Control Registers                            */
} R_DSMIF0_Type;                       /*!< Size = 1728 (0x6c0)                                                       */

/** @} */ /* End of group Device_Peripheral_peripherals */

#endif /* R_DSMIF_REG_H */
