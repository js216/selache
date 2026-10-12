// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr104281.c --- gcc.dg/torture/pr104281.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 16 */

/* PR tree-optimization/104281 */
/* { dg-do run } */

unsigned a = 1;
int b, c = 2;
long d;

int test_main (void)
{
  while (1)
    {
      int m = a;
    L:
      a = ~(-(m || b & d));
      b = ((1 ^ a) / c);
      if (b)
	goto L;
      break;
    }
  return 0;
  return 0;
}
