// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr46675.c --- gcc.dg/pr46675.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

#include <limits.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);

int j;

void
__attribute__((noinline))
foo (int n)
{
  int npairs, i;
  npairs = n - (-INT_MAX - 1);

  if (npairs > 0)
    for (i = 0; i < npairs; i++)
      j++;
}

int test_main (void)
{
  foo (5 - INT_MAX - 1);

  if (j != 5)
    abort ();

  return 0;
}
