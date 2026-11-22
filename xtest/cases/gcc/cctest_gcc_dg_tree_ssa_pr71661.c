// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr71661.c --- gcc.dg/tree-ssa/pr71661.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x42 */
/* @sim_err 11 */

/* { dg-do run } */
/* { dg-options "-O3 -fdisable-tree-ethread" } */

extern void exit (int);

int a, b;

void
fn1 ()
{
  unsigned c = 0;
  int d;
  b = a;
  if (a < 0)
    goto L1;
  for (; a < 1; a++)
    d = 0;
  for (; d < 2; d++)
    {
      for (c = 0; c < 3; c++)
      L1:
        a = 2;
    }
}

int test_main (void)
{
  fn1 ();
  exit (0);
}
