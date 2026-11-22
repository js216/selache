// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_scev_6.c --- gcc.dg/tree-ssa/scev-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13a1 */
/* @sim_err 804 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-optimized" } */

int test_main (void)
{
  int i;
  signed char result = 0;
  for (i = 0; i != 8000; ++i)
    {
      int tem = result;
      tem = tem + 2;
      result = tem;
    }
  if (abs ((int)(signed char)((unsigned char ) result + 128)) != 0)
    abort ();
  return 0;
}

/* SCEV constant propagation should be able to compute the overall effect
   of the loop.  */

/* { dg-final { scan-tree-dump-not "abort" "optimized" } } */
