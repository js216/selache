// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20090207_1.c --- gcc.c-torture/execute/20090207-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

int foo(int i)
{
  int a[32];
  a[1] = 3;
  a[0] = 1;
  a[i] = 2;
  return a[0];
}
extern void abort (void);
int test_main (void)
{
  if (foo (0) != 2
      || foo (1) != 1)
    abort ();
  return 0;
  return 0;
}
