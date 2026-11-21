// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_loop_unswitch_5.c --- gcc.dg/loop-unswitch-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xc9 */
/* @sim_err 17 */

#include <stdio.h>

/* PR middle-end/71691 */
/* { dg-do run } */
/* { dg-options "-fno-tree-vrp -O2 -funswitch-loops" } */

/* Note: The -fno-tree-vrp above is only there to avoid VRP papering
   over the problem.  */

char b;
short f;
unsigned e;
int g = 20;

void
foo ()
{
  int l, h;
  for (l = 0; l <= 7; l++)
    {
      int j = 38;
      if (g)
	h = 0;
      for (; h <= 7; h++)
	{
	  int i, k = b % (j % 4);
	  g = f;
	  for (;;)
	    {
	      j = 6 || b;
	      if (e)
		{
		  for (; j; --j)
		    if (k)
		      printf ("%d", 9);
		  if (i)
		    printf ("%d", j);
		}
	      if (l)
		continue;
	      break;
	    }
	  i = f || b;
	}
    }
}

int test_main (void)
{
  foo ();
  return 0;
}
