/*****************************************************************************/

/* Copyright (c) 2024 Microsoft Corporation                                  */
/* Copyright (c) 2026-present Eclipse ThreadX contributors                   */
/*                                                                           */
/* This program and the accompanying materials are made available under the  */
/* terms of the MIT License which is available at                            */
/* https://opensource.org/licenses/MIT.                                      */
/*                                                                           */
/* SPDX-License-Identifier: MIT                                              */
/*****************************************************************************/

#ifdef TX_DISABLE_INLINE

/**************************************************************************/
/**************************************************************************/
/**                                                                       */
/** ThreadX Component                                                     */
/**                                                                       */
/**   Thread                                                              */
/**                                                                       */
/**************************************************************************/
/**************************************************************************/

#define TX_SOURCE_CODE

/* Include necessary system files.  */

#include "tx_api.h"
#include "tx_thread.h"
#include "tx_timer.h"
#include "bsp_api.h"

/**************************************************************************/
/*                                                                        */
/*  FUNCTION                                               RELEASE        */
/*                                                                        */
/*    _tx_thread_system_return                             RXv3           */
/*                                                                        */
/*  DESCRIPTION                                                           */
/*                                                                        */
/*    This function is target processor specific.  It is used to transfer */
/*    control from a thread back to the ThreadX system.  Only a           */
/*    minimal context is saved since the compiler assumes temp registers  */
/*    are going to get slicked by a function call anyway.                 */
/*                                                                        */
/*  INPUT                                                                 */
/*                                                                        */
/*    None                                                                */
/*                                                                        */
/*  OUTPUT                                                                */
/*                                                                        */
/*    None                                                                */
/*                                                                        */
/*  CALLS                                                                 */
/*                                                                        */
/*    _tx_thread_schedule                   Thread scheduling loop        */
/*                                                                        */
/*  CALLED BY                                                             */
/*                                                                        */
/*    ThreadX components                                                  */
/*                                                                        */
/**************************************************************************/
VOID _tx_thread_system_return (VOID)
{
    TX_INTERRUPT_SAVE_AREA

    TX_DISABLE _tx_port_trigger_swintr();

    TX_RESTORE
}

#endif                                 /* TX_DISABLE_INLINE */
