// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ssa_ccp_28.c --- gcc.dg/tree-ssa/ssa-ccp-28.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-ccp1" } */

extern void abort (void);

static int g[1];

static int * const p = &g[0];
static int * const q = &g[0];

int test_main (void)
{
  g[0] = 1;
  *p = 0;
  *p = *q;
  if (g[0] != 0)
    abort ();
  return 0;
}

/* We should have replaced all loads from p and q with the constant
   initial value.  */

/* { dg-final { scan-tree-dump-times "= p;" 0 "ccp1" } } */
/* { dg-final { scan-tree-dump-times "= q;" 0 "ccp1" } } */
