// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr83668.c --- gcc.dg/graphite/pr83668.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x52 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fno-tree-dominator-opts -fgraphite-identity" } */

int a, b, c;
int d[14];

int test_main (void)
{
  short e;
  char f;

  for (; b >= 0; b--)
    {
      e = 0;
      for (; e < 2; e++)
	{
	  a = 0;
	  for (; a < 7; a++)
	    d[a] = 1;
	}
      if (c)
	{
	  f = 0;
	  for (; f >= 0; f--)
	    ;
	}
    }

  if (a != 7)
    abort ();

  return 0;
}
