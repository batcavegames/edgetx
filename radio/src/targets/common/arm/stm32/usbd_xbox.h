/*
 * Copyright (C) EdgeTX
 *
 * Based on code named
 *   opentx - https://github.com/opentx/opentx
 *   th9x - http://code.google.com/p/th9x
 *   er9x - http://code.google.com/p/er9x
 *   gruvin9x - http://code.google.com/p/gruvin9x
 *
 * License GPLv2: http://www.gnu.org/licenses/gpl-2.0.html
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 as
 * published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 */

#pragma once

#include "usbd_ioreq.h"

#ifdef __cplusplus
extern "C" {
#endif

#define XBOX_VID        0x045E
#define XBOX_PID        0x028E
#define XBOX_EPIN_ADDR  0x81U
#define XBOX_EPOUT_ADDR 0x02U
#define XBOX_EP_SIZE    0x20U

extern USBD_ClassTypeDef USBD_XBOX;

uint8_t USBD_XBOX_SendReport(USBD_HandleTypeDef* pdev, uint8_t* report,
                             uint16_t len);

#ifdef __cplusplus
}
#endif
