// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr73450.c --- gcc.dg/tree-ssa/pr73450.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xa1 */
/* @sim_err 13 */

/* { dg-do run } */
/* { dg-options "-O3" } */

int a;
char b;
int test_main (void)
{
  char c = 0;
  for (; c != 3; c = c + 7) {
    a = b & a;
    if (a)
      break;
  }
  return 0;
}
