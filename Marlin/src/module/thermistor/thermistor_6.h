/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2020 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (c) 2011 Camiel Gubbels / Erik van der Zalm
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 */
#pragma once
// CuSTOM
// R25 = 100 kOhm, beta25 = 4092 K, 8.2 kOhm pull-up, 100k Epcos (?) thermistor
constexpr temp_entry_t temptable_6[] PROGMEM = {
  { OV( 1 ),   794 },
  { OV( 30 ),  422 },
  { OV( 34 ),  390 },
  { OV( 39 ),  353 },
  { OV( 46 ),  311 },
  { OV( 53 ),  276 },
  { OV( 63 ),  237 },
  { OV( 74 ),  207 },
  { OV( 87 ),  184 },
  { OV( 104 ), 166 },
  { OV( 124 ), 156 },
  { OV( 148 ), 150 },
  { OV( 176 ), 145 },
  { OV( 211 ), 137 },
  { OV( 252 ), 126 },
  { OV( 301 ), 116 },
  { OV( 357 ), 113 },
  { OV( 420 ), 112 },
  { OV( 489 ), 102 },
  { OV( 562 ), 83 },
  { OV( 636 ), 70 },
  { OV( 708 ), 70 },
  { OV( 775 ), 70 },
  { OV( 835 ), 60 },
  { OV( 884 ), 48 },
  { OV( 924 ), 41 },
  { OV( 955 ), 40 },
  { OV( 977 ), 38 },
  { OV( 993 ), 31 },
  { OV( 1004), 21 },
  { OV( 1012), 11 },
  { OV( 1016), 4  },
  // Cold tail (provisional, to be calibrated with M105 raw values).
  // The ESP32 HAL scales 2570 mV -> 1023 and does not clamp, so a cold
  // thermistor reads above 1023. Without these rows everything below
  // ~15 C stuck at the last row and tripped MINTEMP.
  { OV( 1023), -5 },
  { OV( 1400), -30 }
};
