// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_vrp29.c --- gcc.dg/tree-ssa/vrp29.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */
#include <limits.h>

extern void abort(void);

void decCompareOp (int result)
{
  if (result != (int) (INT_MAX + 1U))
    {
      result = -result;
      if (result != (int) (INT_MAX + 2U))
        abort ();
    }
}

int test_main (void)
{
  decCompareOp (INT_MAX);
  return 0;
}
