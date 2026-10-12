// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr87176.c --- gcc.dg/torture/pr87176.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 14 */

/* { dg-do run } */

int a, b, c;

int test_main (void)
{
  int d = a = 0;
  while (1)
    {
      a = a ^ 6;
      if (!a)
	break;
      if (d)
	goto L;
      d = a;
      for (b = 0; b < 2; b++)
	{
	  const int *f[3] = { &c };
	  const int **g[] = { &f[2] };
	  int h = ~d;
	  if (d)
	    L:
		if (h > 1)
		  continue;
	}
    }
  return 0;
  return 0;
}
