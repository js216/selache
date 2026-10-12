// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr34099.c --- gcc.c-torture/execute/pr34099.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

int foo (int b, int c)
{
  int x;
  if (b)
    return x & c;
  else
    return 1;
}
extern void abort (void);
int test_main (void)
{
  if (foo(1, 0) != 0)
    abort ();
  return 0;
  return 0;
}

