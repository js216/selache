// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67470.c --- gcc.dg/torture/pr67470.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, *c, d, e;

void abort (void);

int test_main (void)
{
  int f, *g, **h = &g;
  for (; b;)
    {
      c = &a;
      for (e = 0; e < 1; e++)
	*h = 0;
      for (; d; d++)
	if (f)
	  *c = 0;
	else
	  {
	    *c = e = 0;
	    *h = &a;
	  }

      if (a && !g)
	abort ();

    }
  return 0;
  return 0;
}
