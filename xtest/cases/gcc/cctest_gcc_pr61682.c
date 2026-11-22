// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr61682.c --- gcc.c-torture/execute/pr61682.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x52 */
/* @sim_err 14 */

#include <stdlib.h>

/* PR tree-optimization/61682 */

int a, b;
static int *c = &b;

int test_main (void)
{
  int *d = &a;
  for (a = 0; a < 12; a++)
    *c |= *d / 9;

  if (b != 1)
    abort ();

  return 0;
  return 0;
}
