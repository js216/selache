// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr66299_2.c --- gcc.dg/pr66299-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/66299 */
/* { dg-do run } */
/* { dg-options "-fdump-tree-optimized -O" } */
/* { dg-require-effective-target int32plus } */

void
test1 (int x, unsigned u)
{
  if ((1U << x) != 64
      || (2 << x) != u
      || (x << x) != 384
      || (3 << x) == 9
      || (x << 14) != 98304U
      || (1 << x) == 14
      || (3 << 2) != 12)
    abort ();
}

void
test2 (int x)
{
  unsigned int t = ((unsigned int) 1U << x);
  if (t != 2U)
    abort ();
}

int test_main (void)
{
  test1 (6, 128U);
  test2 (1);
  return 0;
}

/* { dg-final { scan-tree-dump-not "<<" "optimized" } } */
