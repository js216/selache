// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr57521.c --- gcc.dg/torture/pr57521.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-ftree-loop-if-convert" } */

void abort (void);

int a, b, c, d, o = 1, p;
short e;

int
fn1 (int * p1)
{
  int f, g, h, j = 0, k = 0, l = 0;
  unsigned int i;
  int *m[1] = { &l };
  for (; b >= 0; b--)
    {
      if (*p1)
	if (j >= 0)
	  {
	    int n = 1;
	    e = 1;
	    h = a ? a : 1 % n;
	    g = h > 0 ? 0 : h + 1;
	    k = c + g;
	  }
	else
	  continue;
      else
	{

	  f = d > 0 ? 0 : d + 1;
	  i = f;
	  j = 1 + i;
	}
      l++;
    }
  return k;
}

int test_main (void)
{
  for (;; p++)
    {
      fn1 (&o);
      break;
    }
  if (e != 1)
    abort ();
  return 0;
}
