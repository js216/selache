// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93744_2.c --- gcc.c-torture/execute/pr93744-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/93744 */

int w;

int
foo (int x, int y, int z)
{
  int r = z - ((z - w++) & -(x < y));
  return r;
}

int test_main (void)
{
  w = 4;
  if (foo (5, 7, 12) != 4 || w != 5)
    abort ();
  if (foo (7, 5, 12) != 12 || w != 6)
    abort ();
  return 0;
  return 0;
}
