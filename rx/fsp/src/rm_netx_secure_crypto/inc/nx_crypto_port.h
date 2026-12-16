/*****************************************************************************/

/* Copyright (c) 2024 Microsoft Corporation                                  */
/* Copyright (c) 2025-present Eclipse ThreadX Contributors                   */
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
/** NetX Crypto Component                                                 */
/**                                                                       */
/**   Crypto                                                              */
/**                                                                       */
/**************************************************************************/
/**************************************************************************/

/**************************************************************************/
/*                                                                        */
/*  COMPONENT DEFINITION                                   RELEASE        */
/*                                                                        */
/*    nx_crypto_port.h                                   Cortex-M3/IAR    */
/*                                                           6.1          */
/*  AUTHOR                                                                */
/*                                                                        */
/*    Timothy Stapko, Microsoft Corporation                               */
/*                                                                        */
/*  DESCRIPTION                                                           */
/*                                                                        */
/*    This file contains data type definitions for the NetX Security      */
/*    Encryption component.                                               */
/*                                                                        */
/*  RELEASE HISTORY                                                       */
/*                                                                        */
/*    DATE              NAME                      DESCRIPTION             */
/*                                                                        */
/*  09-30-2020     Timothy Stapko           Initial Version 6.1           */
/*                                                                        */
/**************************************************************************/

#ifndef _NX_CRYPTO_PORT_H_
 #define _NX_CRYPTO_PORT_H_
 #include <stdlib.h>
 #include <string.h>
 #include "rm_netx_secure_crypto_cfg.h"
 #ifdef NX_CRYPTO_STANDALONE_ENABLE

  #if defined(__ICCARM__)
   #include <intrinsics.h>
  #endif

  #ifdef __cplusplus
extern "C" {
  #endif

/* Follow the compiler's data endianness (CC-RX and IAR define __LIT, GCC defines __RX_LITTLE_ENDIAN__).
 * NX_CRYPTO_LITTLE_ENDIAN is tested with #ifdef by the crypto library, so leave it undefined for big endian. */
  #if defined(__LIT) || defined(__RX_LITTLE_ENDIAN__)
   #define NX_CRYPTO_LITTLE_ENDIAN    1
  #endif

/* Define macros that swap the endian for little endian ports.  */
  #ifdef NX_CRYPTO_LITTLE_ENDIAN
   #if defined(__GNUC__)               /* GCC compiler */
    #define NX_CRYPTO_CHANGE_ULONG_ENDIAN(arg)     (arg) = __builtin_bswap32(arg)
    #define NX_CRYPTO_CHANGE_USHORT_ENDIAN(arg)    (arg) = __builtin_bswap16(arg)
   #elif defined(__ICCRX__)            /* IAR compiler for RX */
    #define NX_CRYPTO_CHANGE_ULONG_ENDIAN(arg)                 \
    (arg) = (((arg) >> 24) & 0xFF) | (((arg) >> 8) & 0xFF00) | \
            (((arg) << 8) & 0xFF0000) | (((arg) << 24) & 0xFF000000)
    #define NX_CRYPTO_CHANGE_USHORT_ENDIAN(arg) \
    (arg) = (((arg) >> 8) & 0xFF) | (((arg) << 8) & 0xFF00)
   #elif defined(__CCRX__)             /* CCRX compiler */
    #define NX_CRYPTO_CHANGE_ULONG_ENDIAN(arg)     (arg) = (unsigned long) (__revl(arg))
    #define NX_CRYPTO_CHANGE_USHORT_ENDIAN(arg)    (arg) = (unsigned short) (__revw(arg))
   #endif
  #else
   #define NX_CRYPTO_CHANGE_ULONG_ENDIAN(a)
   #define NX_CRYPTO_CHANGE_USHORT_ENDIAN(a)
  #endif

  #ifndef VOID
   #define VOID    void
typedef char           CHAR;
typedef unsigned char  UCHAR;
typedef int            INT;
typedef unsigned int   UINT;
typedef long           LONG;
typedef unsigned long  ULONG;
typedef short          SHORT;
typedef unsigned short USHORT;
  #endif

/* Integer type wide enough to hold a pointer. Normally defined by ThreadX; needed by nx_crypto_ec.c in standalone mode. */
  #ifndef ALIGN_TYPE_DEFINED
   #define ALIGN_TYPE    ULONG
  #endif

 #endif                                /* NX_CRYPTO_STANDALONE_ENABLE */

 #ifdef __cplusplus
}
 #endif

#endif                                 /* _NX_CRYPTO_PORT_H_ */
