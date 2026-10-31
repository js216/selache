// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr22230.c --- gcc.dg/tree-ssa/pr22230.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O1 -ftree-vrp" } */

/* PR tree-optimization/22230

   The meet of the ranges in "i*i" was not computed correctly, leading
   gcc to believe that a was equal to 0 after the loop.  */

extern void abort (void) __attribute__((noreturn));

int test_main (void)
{
  long a, i;

  for (i = 0; i < 5; i++)
    a = i * i;
  if (a != 16)
    abort ();
  return 0;
}

