// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_scev_2.c --- gcc.dg/tree-ssa/scev-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 8 */

/* PR tree-optimization/19899 */
/* Decrementing a floating-point variable in a loop caused an ICE.  */

/* { dg-do run } */
/* { dg-options "-O -ftree-vectorize" } */

extern void abort (void);

int test_main (void)
{
  double a = 20;
  int i;

  for (i = 0; i < 10; ++i)
    a -= 2;

  if (a)
    abort();
  return 0;
}
