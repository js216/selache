// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr107195_2.c --- gcc.dg/tree-ssa/pr107195-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

#include <stdlib.h>

// { dg-do run }
// { dg-options "-O1" }

int a, b;
int test_main (void)
{
  int c = 0;
  long d;
  for (; b < 1; b++) {
    (c && d) & 3 || a;
    d = c;
    c = -1;
    if (d)
      abort();
  }
  return 0;
}
