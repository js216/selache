// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr61150.c --- gcc.dg/tree-ssa/pr61150.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3" } */

int a, b, c, d = 1;

int test_main (void)
{
  int e = d;
  for (b = 0; b < 5; b++)
  {
    for (a = 0; a < 1; a++)
    {
      if (e)
	break;
      for (c = 0; c < 1; c++)
	;
    }
    e |= 1;
  }
  if (c)
    abort();
  return 0;
}
