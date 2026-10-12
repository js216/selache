// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr51023.c --- gcc.c-torture/execute/pr51023.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR rtl-optimization/51023 */

extern void abort (void);

short int
foo (long int x)
{
  return x;
}

int test_main (void)
{
  long int a = 0x4272AL;
  if (foo (a) == a)
    abort ();
  return 0;
  return 0;
}
