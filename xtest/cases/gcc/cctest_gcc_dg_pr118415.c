// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr118415.c --- gcc.dg/pr118415.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

#include <limits.h>
#include <stdlib.h>

/* PR middle-end/118415 */
/* { dg-do run } */
/* { dg-options "-O2" } */

unsigned char crc_table_for_crc_8_polynomial_0x7[2] = { 0xff, 0xff };

static unsigned char
foo (unsigned char byte, unsigned char crc)
{
  unsigned int i;
  crc ^= byte;
  for (i = 0; i < 8; i++)
    crc = (crc << 1) ^ ((crc >> 7) ? 0x07 : 0);
  return crc;
}

int test_main (void)
{
  volatile unsigned char byte = 1;
  volatile unsigned char crc = 0;
  crc = foo (byte, crc);
  if (CHAR_BIT == 8 && crc != 7)
    abort ();
  return 0;
}
