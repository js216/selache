// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ldist_22.c --- gcc.dg/tree-ssa/ldist-22.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xb09 */
/* @sim_err 226 */

/* { dg-do run } */
/* { dg-options "-O3 -fdump-tree-ldist-details" } */

extern void abort (void);

int a[1024], b[1024];

void __attribute__((noinline,noclone))
foo (void)
{
  int i;
  for (i = 0; i < 1024; ++i)
    {
      a[i] = 0;
      if (i > 100)
	b[i] = i;
    }
}

int test_main (void)
{
  b[100] = 1;
  foo ();
  if (b[100] != 1 || b[101] != 101)
    abort ();
  if (a[0] != 0 || a[101] != 0)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump "generated memset zero" "ldist" } } */
