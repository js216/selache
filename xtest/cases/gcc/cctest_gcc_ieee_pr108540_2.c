// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr108540_2.c --- gcc.c-torture/execute/ieee/pr108540-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 12 */

#include <stdlib.h>

/* PR tree-optimization/108540 */

__attribute__((noipa)) int
foo (int x, double d)
{
  if (x == 42)
    d = -0.0;
  if (d == 0.0)
    return 42;
  return 12;
}

int test_main (void)
{
  if (foo (42, 5.0) != 42
      || foo (42, 0.0) != 42
      || foo (42, -0.0) != 42
      || foo (10, 5.0) != 12
      || foo (10, 0.0) != 42
      || foo (10, -0.0) != 42)
    abort ();
  return 0;
}
