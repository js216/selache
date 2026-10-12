// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr38615.c --- gcc.dg/pr38615.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 17 */

/* { dg-do run } */

int t;
extern void abort (void);

int f(int t, const int *a)
{
 const int b[] = { 1, 2, 3};
 if (!t)
   return f(1, b);
 return b == a;
}

int test_main (void)
{
 if (f(0, 0))
   abort ();
 return 0;
  return 0;
}
