// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr44858.c --- gcc.c-torture/execute/pr44858.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 15 */

/* PR rtl-optimization/44858 */

extern void abort (void);
int a = 3;
int b = 1;

__attribute__((noinline)) long long
foo (int x, int y)
{
  return x / y;
}

__attribute__((noinline)) int
bar (void)
{
  int c = 2;
  c &= foo (1, b) > b;
  b = (a != 0) | c;
  return c;
}

int test_main (void)
{
  if (bar () != 0 || b != 1)
    abort ();
  return 0;
  return 0;
}
