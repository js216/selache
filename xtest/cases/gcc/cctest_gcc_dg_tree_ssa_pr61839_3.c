// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr61839_3.c --- gcc.dg/tree-ssa/pr61839_3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/61839.  */
/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-optimized -fdisable-tree-ethread -fdisable-tree-threadfull1" } */

__attribute__ ((noinline))
int foo (int a, unsigned b)
{
  int c = 1;
  b =  a ? 12 : 13;
  c = b << 8;
  if (c == 3072)
    ;
  else
    abort ();
  return 0;
}

int test_main (void)
{
  volatile unsigned b = 1U;
  foo (-1, b);
  return 0;
}

/* { dg-final { scan-tree-dump-times "3072" 0  "optimized" } } */
