/*
 * Copyright (c) 2024 HPMicro
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 */

/* this file for eeprom emulation component */

#ifndef _USER_CONFIG_H
#define _USER_CONFIG_H

#include "ecat_def.h"

#ifdef __cplusplus
extern "C" {
#endif

#define E2P_DEBUG_LEVEL        E2P_DEBUG_LEVEL_WARN /* if use E2P_DEBUG_LEVEL_INFO, excessive printf */
#define EEPROM_MAX_VAR_CNT     (ESC_EEPROM_SIZE)

/*
 * CAN mode switch:
 * 0 = classic CAN (default), 1 = CAN FD
 */
#define ECAT_CAN_ENABLE_CANFD  (0)

/*
 * Maximum DLC in classic CAN mode.
 * CAN FD mode always supports DLC up to 15.
 */
#define ECAT_CAN_CLASSIC_MAX_DLC (8U)

#ifdef __cplusplus
}
#endif

#endif
