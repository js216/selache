// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr103860.c --- gcc.dg/pr103860.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

/* PR rtl-optimization/103860 */
/* { dg-do run } */
/* { dg-options "-O3" } */
/* { dg-additional-options "-fPIC" { target fpic } } */

static int d, *e;
int f;

__attribute__((noinline)) signed char
foo (signed char b, signed char c)
{
  return b + c;
}

int test_main (void)
{
  signed char l;
  for (l = -1; l; l = foo (l, 1))
    {
      while (d < 0)
	;
      if (d > 0)
	{
	  f = 0;
	  *e = 0;
	}
    }
  d = 0;
  return 0;
}
