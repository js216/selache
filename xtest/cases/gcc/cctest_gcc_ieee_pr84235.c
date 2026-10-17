// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr84235.c --- gcc.c-torture/execute/ieee/pr84235.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3e */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/84235 */

int test_main (void)
{
  double d = 1.0 / 0.0;
  _Bool b = d == d && (d - d) != (d - d);
  if (!b)
    abort ();
  return 0;
  return 0;
}
