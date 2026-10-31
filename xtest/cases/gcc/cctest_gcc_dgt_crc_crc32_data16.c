// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_crc_crc32_data16.c --- gcc.dg/torture/crc-crc32-data16.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fdump-tree-crc-details -w" } */
/* { dg-skip-if "" { *-*-* } { "-O0" "-O1" "-g" "-Os" "-flto" } } */
/* { dg-require-effective-target int32plus } */

#include <stdint.h>
#include <stdlib.h>

__attribute__ ((noinline,optimize(0)))
uint32_t _crc32_O0 (uint16_t data, uint32_t crc) {
  int i;
  for (i = 0; i < 16; i++) {
      if ((crc & 0x80000000) >> 16 ^ (data & 0x8000))
	crc = (crc << 1) ^ 0x04C11DB7;
      else
	crc = (crc << 1);
      data <<= 1;
    }
  return crc;
}

uint32_t _crc32 (uint16_t data, uint32_t crc) {
  int i;
  for (i = 0; i < 16; i++) {
      if ((crc & 0x80000000) >> 16 ^ (data & 0x8000))
	crc = (crc << 1) ^ 0x04C11DB7;
      else
	crc = (crc << 1);
      data <<= 1;
    }
  return crc;
}

int test_main (void)
{
  uint32_t crc = 0;

  for (uint16_t i = 0; i < 0xff; i++)
    {
      uint32_t res1 = _crc32_O0 (i, crc);
      uint32_t res2 = _crc32 (i, crc);
      crc = res2;
      if (res1 != res2)
	abort ();
    }
  return 0;
}

/* { dg-final { scan-tree-dump "function maybe contains CRC calculation." "crc" } } */
/* { dg-final { scan-tree-dump "Loop iteration number is 15" "crc" } } */
/* { dg-final { scan-tree-dump "Bit forward" "crc" } } */
/* { dg-final { scan-tree-dump "calculates CRC." "crc" } } */
/* { dg-final { scan-tree-dump-times "Couldn't generate faster CRC code." 0 "crc" } } */
