// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr57656.c --- gcc.dg/torture/pr57656.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <limits.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-overflow" } */

int test_main (void)
{
  int a = -1;
  int b = INT_MAX;
  int c = 2;
  int t = 1 - ((a - b) / c);  // t = 1 - ( __INT_MIN__ / 2 )
  if (t != (1 - (-1 - INT_MAX) / 2))
    abort();
  return 0;
}
