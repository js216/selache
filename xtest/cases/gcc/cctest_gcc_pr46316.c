// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr46316.c --- gcc.c-torture/execute/pr46316.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort (void);

long long __attribute__((noinline,noclone))
foo (long long t)
{
  while (t > -4)
    t -= 2;

  return t;
}

int test_main (void)
{
  if (foo (0) != -4)
    abort ();
  return 0;
  return 0;
}
