// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ldist_27.c --- gcc.dg/tree-ssa/ldist-27.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3b31b */
/* @sim_err 38794 */
/* @max_ticks 700000 */
/* @slow_without branch_over_jump */

/* { dg-do run { target size32plus } } */
/* { dg-options "-O3 -ftree-loop-distribute-patterns -fdump-tree-ldist-details" } */
/* { dg-skip-if "too big data segment" { visium-*-* } } */

#define M (300)
#define N (200)

struct st
{
  double a[M];
  double b[M];
  double c[M][N];
};

int __attribute__ ((noinline))
foo (struct st *s)
{
  int i, j;
  for (i = 0; i != M;)
    {
      s->a[i] = 0.0;
      s->b[i] = 1.0;
      for (j = 0; 1; ++j)
	{
	  if (j == N) goto L2;
	  s->c[i][j] = 0.0;
	}
L2:
      ++i;
    }
  return 0;
}

struct st s;

int test_main (void)
{
  return foo (&s);
}

/* { dg-final { scan-tree-dump "distributed: split to " "ldist" } } */
