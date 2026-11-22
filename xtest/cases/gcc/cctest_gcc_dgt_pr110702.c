// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr110702.c --- gcc.dg/torture/pr110702.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x88 */
/* @sim_err 22 */

#include <stdlib.h>

/* { dg-do run } */

void abort (void);

int a, b, c, d;
long e[9][7][4];

void f()
{
  for (; a >= 0; a--)
    {
      b = 0;
      for (; b <= 3; b++)
	{
	  c = 0;
	  for (; c <= 3; c++)
	    {
	      int *g = &d;
	      *g = e[0][0][b] | e[a][b][a];
	    }
	}
    }
}

int test_main (void)
{
  f();
  if (a != -1)
    abort ();
  return 0;
  return 0;
}
