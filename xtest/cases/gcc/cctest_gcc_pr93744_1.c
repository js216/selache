// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93744_1.c --- gcc.c-torture/execute/pr93744-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/93744 */

typedef int I;

int test_main (void)
{
  int a = 0;
  I b = 0;
  (a > 0) * (b |= 2);
  if (b != 2)
    abort ();
  return 0;
  return 0;
}
