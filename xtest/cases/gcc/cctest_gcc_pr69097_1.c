// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr69097_1.c --- gcc.c-torture/execute/pr69097-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 16 */

/* PR tree-optimization/69097 */

int a, b;
unsigned int c;

int test_main (void)
{
  int d = b;
  b = ~(~a + (~d | b));
  a = ~(~c >> b);
  c = a % b;
  return 0;
  return 0;
}
