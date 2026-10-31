// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr51408.c --- gcc.dg/pr51408.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* This testcase used to fail because of a bug in 
   arm.md:*minmax_arithsi.  */

/* { dg-do run } */
/* { dg-options "-O1" } */

extern void abort (void);

int __attribute__((noinline))
foo (int a, int b)
{
  int max = (b > 0) ? b : 0;
  return max - a;
}

int test_main (void)
{
  if (foo (3, -1) != -3)
    abort ();
  return 0;
}
