/*
 * This file is part of CiphraKey-Firmware.
 * https://github.com/ByCzech/CiphraKey-Firmware
 *
 * Copyright (c) 2026 Jaroslav Mikulík.
 * Based on Pico FIDO by Pol Henarejos.
 * https://github.com/polhenarejos/pico-fido
 * Copyright (c) 2022 Pol Henarejos.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published by
 * the Free Software Foundation, version 3.
 *
 * This program is distributed in the hope that it will be useful, but
 * WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU
 * Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this program. If not, see <https://www.gnu.org/licenses/>.
 */

#ifndef __VERSION_H_
#define __VERSION_H_

#define CIPHRAKEY_VERSION 0x0802

#define CIPHRAKEY_VERSION_MAJOR ((CIPHRAKEY_VERSION >> 8) & 0xff)
#define CIPHRAKEY_VERSION_MINOR (CIPHRAKEY_VERSION & 0xff)

#endif
