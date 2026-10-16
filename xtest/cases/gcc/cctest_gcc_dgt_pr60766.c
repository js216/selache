// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr60766.c --- gcc.dg/torture/pr60766.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int m = 9;

int test_main (void)
{
  int n, x;

  n = m;
  for (x = 0; x <= n; x++)
    if (n == x + (x + 1) + (x + 2))
      return 0;

  abort();
  return 0;
}
