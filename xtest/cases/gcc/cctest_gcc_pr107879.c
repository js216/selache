// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr107879.c --- gcc.c-torture/execute/pr107879.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x49 */
/* @sim_err 12 */

#include <stdlib.h>

/* PR tree-optimization/107879 */

__attribute__((noipa)) static double
foo (double *y)
{
  volatile int ph = 0;
  volatile double vf = 1.0;
  double factor = vf;
  double x = - (double) ph * factor;
  if (x == 0)
    *y = 1.0;
  else
    *y = 1.0 / x;
  double w = 2.0 * x / factor;
  double omww = 1 - w;
  return omww > 0.0 ? omww : 0.0;
}

int test_main (void)
{
  double y = 42.0;
  if (foo (&y) != 1.0)
    abort ();
  return 0;
}
