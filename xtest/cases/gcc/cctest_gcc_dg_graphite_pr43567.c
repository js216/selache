// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr43567.c --- gcc.dg/graphite/pr43567.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x85 */
/* @sim_err 22 */

/* { dg-do run } */
/* { dg-options "-O2 -fno-inline -fno-tree-ch -ftree-loop-linear" } */

extern void abort ();

int
test (int n, int *a)
{
  int i, j;

  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++)
      a[j] = i + n;

  if (a[0] != 31 || i + n - 1 != 31)
    abort ();

  return 0;
}

int test_main (void)
{
  int a[16];
  test (16, a);
  return 0;
}
