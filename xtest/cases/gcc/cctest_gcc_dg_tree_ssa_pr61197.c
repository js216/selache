// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr61197.c --- gcc.dg/tree-ssa/pr61197.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3" } */

int a, b = 1, *c = &a; 

int
foo ()
{
  if (b)
    b |= 1;
  else
    {
      b = 1;
      return 0;
    }
  return 1;
}

int test_main (void)
{
  *c = foo ();
  if (a != 1) 
    abort (); 
  return 0;
}
