// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_vrp10.c --- gcc.dg/tree-ssa/vrp10.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);

int
foo (int k, int j)
{
  if (k >= 10)
    {
      if (j > k)
	{
	  /* We should fold this to if (0).  */
	  if (j < 10)
	    abort ();
	}
    }

  return j;
}

int test_main (void)
{
  foo (10, 3);
  return 0;
}
