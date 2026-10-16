// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr68185.c --- gcc.c-torture/execute/pr68185.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 15 */

#include <stdlib.h>

int a, b, d = 1, e, f, o, u, w = 1, z;
short c, q, t;

int test_main (void)
{
  char g;
  for (; d; d--)
    {
      while (o)
	for (; e;)
	  {
	    c = b;
	    int h = o = z;
	    for (; u;)
	      for (; a;)
		;
	  }
      if (t < 1)
	g = w;
      f = g;
      g && (q = 1);
    }

  if (q != 1)
    abort ();

  return 0;
  return 0;
}
