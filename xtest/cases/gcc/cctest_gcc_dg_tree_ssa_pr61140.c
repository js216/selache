// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr61140.c --- gcc.dg/tree-ssa/pr61140.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

int a[1] = { 1 }, b = 1, c; 

int test_main (void)
{
  for (; c < 1; c++)
    if (a[0])
    {
      a[0] &= 1;
      b = 0;
    }
  if (b)
    abort ();
  return 0;
}
