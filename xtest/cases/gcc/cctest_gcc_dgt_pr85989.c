// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr85989.c --- gcc.dg/torture/pr85989.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x82 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

#define N 9

void __attribute__((noipa))
f (double x, double y, double *res)
{
  y = -y;
  for (int i = 0; i < N; ++i)
    {
      double tmp = y;
      y = x;
      x = tmp;
      res[i] = i;
    }
  res[N] = y * y;
  res[N + 1] = x;
}

int test_main (void)
{
  double res[N + 2];
  f (10, 20, res);
  for (int i = 0; i < N; ++i)
    if (res[i] != i)
      abort ();
  if (res[N] != 100 || res[N + 1] != -20)
    abort ();
  return 0;
  return 0;
}
