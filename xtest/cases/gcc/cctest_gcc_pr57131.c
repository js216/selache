// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr57131.c --- gcc.c-torture/execute/pr57131.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3e */
/* @sim_err 13 */

/* PR rtl-optimization/57131 */

extern void abort (void);

int test_main (void)
{
  volatile int x1 = 0;
  volatile long long x2 = 0;
  volatile int x3 = 0;
  volatile int x4 = 1;
  volatile int x5 = 1;
  volatile long long x6 = 1;
  long long t = ((x1 * (x2 << x3)) / (x4 * x5)) + x6;

  if (t != 1)
    abort ();
  return 0;
  return 0;
}
