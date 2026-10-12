// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr60733.c --- gcc.dg/torture/pr60733.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 16 */

/* { dg-do run } */

int a, d, e, f, g, h, i, j, k;
unsigned short b;

short
fn1 (int p1, int p2)
{
  return p1 * p2;
}

int test_main (void)
{
  for (; a; a--)
    {
      int l = 0;
      if (f >= 0)
	{
	  for (; h;)
	    e = 0;
	  for (; l != -6; l--)
	    {
	      j = fn1 (b--, d);
	      for (g = 0; g; g = 1)
		;
	      k = e ? 2 : 0;
	    }
	  i = 0;
	  for (;;)
	    ;
	}
    }
  d = 0;
  return 0;
  return 0;
}
