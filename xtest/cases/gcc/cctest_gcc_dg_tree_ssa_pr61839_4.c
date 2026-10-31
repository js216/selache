// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr61839_4.c --- gcc.dg/tree-ssa/pr61839_4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/61839.  */
/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-vrp1 -fdisable-tree-evrp -fdump-tree-optimized" } */
/* { dg-require-effective-target int32plus } */

__attribute__ ((noinline))
int foo (int a, unsigned b)
{
  unsigned c = 1;
  if (b >= 1 && b <= ((unsigned)(-1) - 1))
    return 0;
  c = b >> 4;
  if (c == 268435455)
    ;
  else
    abort ();
  return 0;
}

int test_main (void)
{
  volatile unsigned b = (unsigned)(-1);
  foo (-1, b);
  return 0;
}

/* Scan for ~[1, 4294967294] >> 4 in function foo.  */
/* { dg-final { scan-tree-dump-times "0 : 268435455" 1  "vrp1" } } */
/* { dg-final { scan-tree-dump-times "268435455" 0  "optimized" } } */
