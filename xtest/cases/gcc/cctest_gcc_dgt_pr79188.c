// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79188.c --- gcc.dg/torture/pr79188.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x52 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, c, d, e, f, h, j, k;

static void fn1 ()
{
  int g = 1, i;
  if (!f)
    {
      for (; d < 1; d++)
	for (i = 0, j = 1; i < 1; i = j)
	  a = 2;
      for (; e < 1; e++)
	{
	  for (; k; k++)
	    L:
		;
	  for (c = 0; c < 2; c++)
	    {
	      for (i = 0; i < 4; i++)
		{
		  for (; h; h++)
		    g = 0;
		  b = 0;
		}
	      if (b)
		goto L;
	    }
	  a = 0;
	}
      if (g < 0)
	goto L;
    }
}

int test_main (void)
{
  fn1 ();

  if (a != 0) 
    abort ();

  return 0; 
  return 0;
}
