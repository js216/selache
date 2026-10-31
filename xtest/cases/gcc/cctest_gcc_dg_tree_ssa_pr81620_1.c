// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr81620_1.c --- gcc.dg/tree-ssa/pr81620-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fno-tree-loop-vectorize -fdump-tree-pcom-details" } */

int a[7];
char b;
void abort (void);

int test_main (void)
{
  b = 4;
  for (; b; b--) {
    a[b] = b;
    a[b + 2] = 1;
  }
  if (a[0] != 0 || a[1] != 1 || a[2] != 2
      || a[3] != 1 || a[4] != 1 || a[5] != 1 || a[6] != 1)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump-times "Store-stores chain" 1 "pcom" } } */
