// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_crc_crc8_data8_xorOustideFor.c --- gcc.dg/torture/crc-crc8-data8-xorOustideFor.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c97 */
/* @sim_err 1172 */

/* { dg-do run } */
/* { dg-options "-fdump-tree-crc-details" } */
/* { dg-skip-if "" { *-*-* } { "-O0" "-O1" "-g" "-Os" "-flto" } } */

#include <stdint.h>
#include <stdlib.h>

__attribute__ ((noinline,optimize(0)))
uint8_t gencrc_O0 (uint8_t crc, uint8_t data)
{
  size_t j;
  crc ^= data;
  for (j = 0; j < 8; j++)
    {
      if ((crc & 0x80) != 0)
	crc = (uint8_t) ((crc << 1) ^ 0x31);
      else
	crc <<= 1;
    }
  return crc;
}

uint8_t gencrc (uint8_t crc, uint8_t data)
{
  size_t j;
  crc ^= data;
  for (j = 0; j < 8; j++)
    {
      if ((crc & 0x80) != 0)
	crc = (uint8_t) ((crc << 1) ^ 0x31);
      else
	crc <<= 1;
    }
  return crc;
}

int test_main (void)
{
  uint8_t crc = 0x0D;
  for (uint8_t i = 0; i < 255; i++)
    {
      uint8_t res1 = gencrc_O0 (crc, i);
      uint8_t res2 = gencrc (crc, i);
      if (res1 != res2)
	abort ();
      crc = res1;
    }
  return 0;
}

/* { dg-final { scan-tree-dump "calculates CRC!" "crc" } } */
/* { dg-final { scan-tree-dump-times "Couldn't generate faster CRC code." 0 "crc" } } */
