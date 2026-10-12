// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100934.c --- gcc.dg/torture/pr100934.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x57 */
/* @sim_err 11 */

/* { dg-do run } */

int a, b, c, d, e;
int test_main (void)
{
  int f = 0, g = 0;
  for (; f < 2; f++)
    {
      int h, i;
      for (h = 0; h < 2; h++)
	{
	  b = e = g ? a % g : 0;
	  c = d;
	  for (i = 0; i < 1; i++)
	    g = 0;
	  for (; g < 2; g++)
	    ;
	}
    }
  return 0;
  return 0;
}
