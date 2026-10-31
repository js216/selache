// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr46761.c --- gcc.dg/graphite/pr46761.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fgraphite-identity" } */

#define N 128

int test_main (void)
{
  int arr[N], i, s = 0;
  for (i = 0; i < N; i++)
    arr[i] = i;

  for (i = 0; i < N; i++)
    if (arr[i] != i)
      abort ();

  for (i = 0; i < N; i++)
    s += arr[i];
  if (s != (N * (N - 1)) / 2)
    abort ();
  return 0;
}
