// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr75964.c --- gcc.dg/torture/pr75964.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */


uint8_t __attribute__ ((noinline, noclone))
abs8 (uint8_t x)
{
  if (x & 0x80)
    x = -x;

  if (x & 0x80)
    x = 0x7f;

  return x;
}

int test_main (void)
{
  if (abs8 (0) != 0
      || abs8 (1) != 1
      || abs8 (127) != 127
      || abs8 (128) != 127
      || abs8 (129) != 127
      || abs8 (255) != 1)
    abort ();
  return 0;
  return 0;
}
