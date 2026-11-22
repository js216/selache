// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr103615.c --- gcc.dg/torture/pr103615.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6a */
/* @sim_err 17 */

#include <stdlib.h>

/* { dg-do run } */

int z = 5;
int a[6] = { 0, 0, 0, 0, 0, 1 };
int test_main (void)
{
  for (int x = 5; x; x--)
    for (int y = z; y >= x; y--)
      a[y - x] += a[y];
  if (a[0] != 7)
    abort ();
  return 0;
  return 0;
}
