// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_20040430_1.c --- gcc.dg/tree-ssa/20040430-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

/* PR middle-end/14470.  Similar to
   gcc.c-torture/execute/20040313-1.c, but with a compile time test to
   make sure the second if() is removed.  */
/* Update: We now remove both ifs.  Whee. */

/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-optimized" } */


extern void abort(void);

int test_main (void)
{
  int t[1025] = { 1024 }, d;

  d = 0;
  d = t[d]++;
  if (t[0] != 1025)
    abort();
  if (d != 1024)
    abort();
  return 0;
}

/* { dg-final { scan-tree-dump-times "if " 0 "optimized"} } */
