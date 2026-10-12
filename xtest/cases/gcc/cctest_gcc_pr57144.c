// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr57144.c --- gcc.c-torture/execute/pr57144.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 13 */

extern void abort (void);
extern void exit (int);

void __attribute__ ((noinline))
foo(int a)
{
  int z = a > 0 ? a : -a;
  long long x = z;
  if (x > 0x100000000LL)
    abort ();
  else
    exit (0);
}

int test_main (void)
{
  foo (1);
  return 0;
}
