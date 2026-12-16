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
/** NetX Secure Component                                                 */
/**                                                                       */
/**    Transport Layer Security (TLS)                                     */
/**                                                                       */
/**************************************************************************/
/**************************************************************************/

/**************************************************************************/
/*                                                                        */
/*  PORT SPECIFIC C INFORMATION                            RELEASE        */
/*                                                                        */
/*    nx_secure_port.h                                    PORTABLE C      */
/*                                                           6.4.3        */
/*                                                                        */
/*  AUTHOR                                                                */
/*                                                                        */
/*    Timothy Stapko, Microsoft Corporation                               */
/*                                                                        */
/*  DESCRIPTION                                                           */
/*                                                                        */
/*    This file contains data type definitions for generic.               */
/*                                                                        */
/**************************************************************************/

#ifndef NX_SECURE_PORT_H
 #define NX_SECURE_PORT_H

 #include "nx_secure_user.h"

 #ifdef __cplusplus
extern "C" {
 #endif

/* Define the version ID of NetX Secure.  This may be utilized by the application.  */

 #ifdef NX_SECURE_SYSTEM_INIT
CHAR _nx_secure_version_id[] =
    "Copyright (c) Microsoft Corporation. Copyright (c) Eclipse ThreadX Contributors. All rights reserved.  *  NetX Secure Generic Version 6.5.2.202603a *";
 #else
extern CHAR _nx_secure_version_id[];
 #endif

 #ifdef __cplusplus
}
 #endif

#endif
