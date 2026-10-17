// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr109008.c --- gcc.c-torture/execute/ieee/pr109008.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x99 */
/* @sim_err 17 */

#include <float.h>

#include <stdlib.h>

/* PR tree-optimization/109008 */

__attribute__((noipa)) double
foo (double eps)
{
  double d = 1. + eps;
  if (d == 1.)
    return eps;
  return 0.0;
}

int test_main (void)
{
  if (foo (DBL_EPSILON / 8.0) == 0.0)
    abort ();
  return 0;
  return 0;
}
