// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr57321.c --- gcc.c-torture/execute/pr57321.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 9 */

/* PR tree-optimization/57321 */

int a = 1, *b, **c;

static int
foo (int *p)
{
  if (*p == a)
    {
      int *i[7][5] = { { 0 } };
      int **j[1][1];
      j[0][0] = &i[0][0];
      *b = &p != c;
    }
  return 0;
}

int test_main (void)
{
  int i = 0;
  foo (&i);
  return 0;
  return 0;
}
