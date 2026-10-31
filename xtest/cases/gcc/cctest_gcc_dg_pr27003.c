// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr27003.c --- gcc.dg/pr27003.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-Os" } */

unsigned int
foo (unsigned int x)
{
  unsigned int r = x;
  while (--x)
    r *= x;
  return r;
}

unsigned long long
bar (unsigned long long x)
{
  unsigned long long r = x;
  while (--x)
    r *= x;
  return r;
}

extern void abort (void);

int test_main (void)
{
  if (foo (5) != 120 || bar (5) != 120)
    abort ();
  return 0;
}
