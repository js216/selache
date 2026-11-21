// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr72817.c --- gcc.dg/tree-ssa/pr72817.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x143 */
/* @sim_err 26 */

/* { dg-do run } */
/* { dg-options "-O3" } */

signed char a;
short b;

int test_main (void)
{
  for (a = 3; a != -1; a -= 5)
    while (b)
      ;
  return 0;
}
