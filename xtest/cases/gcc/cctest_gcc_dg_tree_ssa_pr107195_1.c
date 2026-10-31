// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr107195_1.c --- gcc.dg/tree-ssa/pr107195-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

// { dg-do run }
// { dg-options "-O1 -fno-tree-ccp" }

int a, b;
int test_main (void)
{
  int c = 0;
  if (a)
    c = 1;
  c = 1 & (a && c) && b;
  if (a) {
    b = c;
    abort ();
  }
  return 0;
}
