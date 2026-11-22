// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111000.c --- gcc.dg/torture/pr111000.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x108 */
/* @sim_err 43 */

#include <stdlib.h>

/* { dg-do run } */

volatile int a = 68;
int b, d, e;
int test_main (void)
{
  int t = a;
  for (; d <= 6; d++) {
    for (b = 0; b <= 6; b++) {
      if (t >= 31)
        e = d;
      else if (d > (647 >> t))
        e = d;
      else
        e = 0;
    }
  }
  if (e != 6)
    abort();
  return 0;
  return 0;
}
