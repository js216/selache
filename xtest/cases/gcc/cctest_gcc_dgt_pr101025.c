// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101025.c --- gcc.dg/torture/pr101025.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1de */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int a[10];
int b, d, g;
volatile char c;
short e;
volatile int f;
int test_main (void)
{
  for (; d <= 9; d++) {
      b = e = 0;
      for (; e < 4; e++)
        a[e] = 4;
      for (; b <= 3; b++)
        if (g)
          f = 0;
        else
          a[b] = c;
  }
  if (a[1] != 0)
    abort ();
  return 0;
  return 0;
}
