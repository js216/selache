// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr84436_5.c --- gcc.dg/tree-ssa/pr84436-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/84436 */
/* { dg-options "-O2 -fdump-tree-switchconv -fdump-tree-optimized" } */
/* { dg-do run } */

signed char
__attribute__ ((noipa))
foo (signed char how)
{
  switch (how) {
    case -4: how = 96; break;
    case -3: how = -120; break;
    case -2: how = -80; break;
    case -1: how = -40; break;
    case 0: how = 0; break;
    case 1: how = 40; break;
  }
  return how;
}

int test_main (void)
{
  if (foo (-4) != 96)
  abort ();

  if (foo (-3) != -120)
  abort ();

  if (foo (0) != 0)
  abort ();

  if (foo (123) != 123)
  abort ();

  return 0;
}

/* { dg-final { scan-tree-dump-times "40 *\\*" 1 "switchconv" } } */
/* { dg-final { scan-tree-dump-not "switch" "optimized" } } */
