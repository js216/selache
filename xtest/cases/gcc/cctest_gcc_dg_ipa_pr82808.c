// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr82808.c --- gcc.dg/ipa/pr82808.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-options "-O2" } */
/* { dg-do run } */

static void __attribute__((noinline))
foo (double *a, double x)
{
  *a = x;
}

static double  __attribute__((noinline))
f_c1 (int m, double *a)
{
  foo (a, m);
  return *a;
}

int test_main (void)
{
  double data;
  double ret = 0 ;

  if ((ret = f_c1 (2, &data)) != 2)
    {
      abort ();
    }
  return 0;
}
