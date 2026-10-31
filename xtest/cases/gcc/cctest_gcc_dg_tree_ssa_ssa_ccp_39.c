// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ssa_ccp_39.c --- gcc.dg/tree-ssa/ssa-ccp-39.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-ccp1" } */

int test_main (void)
{
  volatile int x1 = 1;
  volatile int x2 = 1;
  int x3 = 2;
  int t = 1;

  t = 3<=(x2|1|x3|x1-1U);

  if (t == 1) {} 
  else { abort(); }

  return 0;
}

/* { dg-final { scan-tree-dump-not "abort" "ccp1" } } */
