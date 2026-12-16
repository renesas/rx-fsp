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

/**************************************************************************/
/**************************************************************************/
/**                                                                       */
/** ThreadX Component                                                     */
/**                                                                       */
/**   Thread                                                              */
/**                                                                       */
/**************************************************************************/
/**************************************************************************/

/* #define TX_SOURCE_CODE  */

/* Include necessary system files.  */

#include "tx_api.h"
#include "tx_thread.h"

/**************************************************************************/
/*                                                                        */
/*  FUNCTION                                               RELEASE        */
/*                                                                        */
/*    _tx_thread_interrupt_control                         RXv3           */
/*                                                                        */
/*  DESCRIPTION                                                           */
/*                                                                        */
/*    This function is responsible for changing the interrupt lockout     */
/*    posture of the system.                                              */
/*                                                                        */
/*  INPUT                                                                 */
/*                                                                        */
/*    new_posture                           New interrupt lockout posture */
/*                                                                        */
/*  OUTPUT                                                                */
/*                                                                        */
/*    old_posture                           Old interrupt lockout posture */
/*                                                                        */
/*  CALLS                                                                 */
/*                                                                        */
/*    None                                                                */
/*                                                                        */
/*  CALLED BY                                                             */
/*                                                                        */
/*    Application Code                                                    */
/*                                                                        */
/**************************************************************************/
#if defined(__GNUC__) || defined(__ICCRX__)
UINT _tx_thread_interrupt_control (UINT new_posture)
{
    UINT old_psw;
    UINT psw;

    /* old_posture = current PSW (full) */
    __GET_PSW(old_psw);
    psw = old_psw;

    /* Apply new I-bit posture, keep other PSW bits unchanged */
    if (new_posture & (1U << BSP_CPU_PSW_I_OFFSET))
    {
        psw |= (1U << BSP_CPU_PSW_I_OFFSET);  /* set I */
    }
    else
    {
        psw &= ~(1U << BSP_CPU_PSW_I_OFFSET); /* clear I */
    }

    /* Write back modified PSW */
    __SET_PSW(psw);

    /* Return old posture (full PSW) */
    return old_psw;
}

#endif
