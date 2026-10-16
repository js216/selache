// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr118915.c --- gcc.c-torture/execute/pr118915.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 9 */

#include <stdlib.h>

/* PR tree-optimization/118915 */

int a;

int
foo (int c, int d, int e, int f)
{
  if (!d || !e)
    return -22;
  if (c > 16)
    return -22;
  if (!f)
    return -22;
  return 2;
}

int test_main (void)
{
  if (foo (a + 21, a + 6, a + 34, a + 26) != -22)
    abort ();
  return 0;
}
