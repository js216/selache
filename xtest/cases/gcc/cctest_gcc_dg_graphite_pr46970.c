// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr46970.c --- gcc.dg/graphite/pr46970.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xdd */
/* @sim_err 36 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-Os -ftree-loop-linear" } */

#define N 16

int
main1 (int n, int *a)
{
  int i, j;

  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++)
      a[j] = i + n;

  for (j = 0; j < n; j++)
    if (a[j] != i + n - 1)
      abort ();

  return 0;
}

int test_main (void)
{
  int a[N];
  main1 (N, a);
  return 0;
}
