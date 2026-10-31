// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_sra_15.c --- gcc.dg/tree-ssa/sra-15.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 8 */

/* Verify that SRA total scalarization works on records containing arrays.  */
/* { dg-do run } */
/* { dg-options "-O1 -fdump-tree-release_ssa --param sra-max-scalarization-size-Ospeed=32" } */

extern void abort (void);

struct S
{
  char c;
  unsigned short f[2][2];
  int i;
  unsigned short f3, f4;
};


int __attribute__ ((noinline))
foo (struct S *p)
{
  struct S l;

  l = *p;
  l.i++;
  l.f[1][0] += 3;
  *p = l;
}

int test_main (void)
{
  struct S a = {0, { {5, 7}, {9, 11} }, 4, 0, 0};
  foo (&a);
  if (a.i != 5 || a.f[1][0] != 12)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump-times "l;" 0 "release_ssa" } } */
