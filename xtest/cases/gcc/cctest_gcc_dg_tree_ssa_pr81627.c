// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr81627.c --- gcc.dg/tree-ssa/pr81627.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x84 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fno-tree-loop-vectorize -fdump-tree-pcom-details" } */

int a, b, c, d[6], e = 3, f;

void abort (void);
void fn1 ()
{
  for (b = 1; b < 5; b++)
    {
      for (c = 0; c < 5; c++)
        d[b] = e;
      if (a)
        f++;
      d[b + 1] = 1;
    }
}

int test_main (void)
{
  fn1 ();
  if (d[0] != 0 || d[1] != 3 || d[2] != 3
      || d[3] != 3 || d[4] != 3 || d[5] != 1)
    abort ();

  return 0;
}
/* { dg-final { scan-tree-dump-times "Store-stores chain" 1 "pcom" } } */
