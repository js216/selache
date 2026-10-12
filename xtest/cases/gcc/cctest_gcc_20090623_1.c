// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20090623_1.c --- gcc.c-torture/execute/20090623-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 15 */

int * __restrict__ x;

int foo (int y)
{
  *x = y;
  return *x;
}

extern void abort (void);

int test_main (void)
{
  int i = 0;
  x = &i;
  if (foo(1) != 1)
    abort ();
  return 0;
  return 0;
}
