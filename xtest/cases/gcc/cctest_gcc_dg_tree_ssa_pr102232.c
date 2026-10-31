// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr102232.c --- gcc.dg/tree-ssa/pr102232.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/102232 */
/* { dg-do run } */
/* { dg-options "-O -fdump-tree-optimized" } */
/* { dg-require-effective-target int32plus } */

int __attribute__ ((noipa)) foo (int a, int b)
{
  return b * (1 + a / b) - a;
}

int test_main (void)
{
  // few randomly generated test cases
  if (foo (71856034, 238) != 212)
    {
      abort ();
    }
  if (foo (71856034, 10909) != 1549)
    {
      abort ();
    }
  if (foo (20350, 1744) != 578)
    {
      abort ();
    }
  if (foo (444813, 88563) != 86565)
    {
      abort ();
    }
  if (foo (112237, 63004) != 13771)
    {
      abort ();
    }
  if (foo (68268386, 787116) != 210706)
    {
      abort ();
    }
  if (foo (-444813, 88563) != 90561)
    {
      abort ();
    }
  if (foo (-68268386, 787116) != 1363526)
    {
      abort ();
    }

  return 0;
}

/* Verify that multiplication and division has been removed.  */
/* { dg-final { scan-tree-dump-not " \\* " "optimized" } } */
/* { dg-final { scan-tree-dump-not " / " "optimized" } } */
