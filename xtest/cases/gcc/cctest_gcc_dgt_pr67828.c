// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67828.c --- gcc.dg/torture/pr67828.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2802b */
/* @sim_err 26222 */

/* Check that we don't misoptimize the final value of d.  We used to
   apply loop unswitching on if(j), introducing undefined behavior
   that the original code wouldn't exercise, and this undefined
   behavior would get later passes to misoptimize the loop.  */

/* { dg-do run } */

#include <stdio.h>
#include <stdlib.h>

int x;

int __attribute__ ((noinline, noclone))
xprintf (int d) {
  if (d)
    {
      if (x)
	printf ("%d", d);
      abort ();
    }
}

int a, b;
short c;

int test_main (void)
{
  int j, d = 1;
  for (; c >= 0; c++)
    {
      a = d;
      d = 0;
      if (b)
	{
	  xprintf (0);
	  if (j)
	    xprintf (0);
	}
    }
  xprintf (d);
  exit (0);
  return 0;
}
