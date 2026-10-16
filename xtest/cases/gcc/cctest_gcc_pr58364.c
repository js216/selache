// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58364.c --- gcc.c-torture/execute/pr58364.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

#include <stdlib.h>

/* PR tree-optimization/58364 */

int a = 1, b, c;

int
foo (int x)
{
  return x < 0 ? 1 : x;
}

int test_main (void)
{
  if (foo (a > c == (b = 0)))
    abort ();
  return 0;
  return 0;
}
