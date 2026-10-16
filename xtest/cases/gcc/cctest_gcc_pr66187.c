// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr66187.c --- gcc.c-torture/execute/pr66187.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/66187 */

int a = 1, e = -1;
short b, f;

int test_main (void)
{
  f = e;
  int g = b < 0 ? 0 : f + b;
  if ((g & -4) < 0)
    a = 0;
  if (a)
    abort ();
  return 0;
  return 0;
}
