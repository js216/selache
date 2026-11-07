// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr114864.c --- gcc.dg/tree-ssa/pr114864.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O1 -fno-tree-dce -fno-tree-fre" } */

struct a {
  int b;
} const c;
void d(const struct a f) {}
void e(const struct a f) {
  f.b == 0 ? 1 : f.b;
  d(f);
}
int test_main (void)
{
  e(c);
  return 0;
}
