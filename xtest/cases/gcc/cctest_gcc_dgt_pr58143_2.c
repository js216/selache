// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58143_2.c --- gcc.dg/torture/pr58143-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x38 */
/* @sim_err 9 */

#include <limits.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-overflow" } */

int a, b, d, e, f, *g, h, i;
volatile int c;

char foo (unsigned char p)
{
  return p + 1;
}

int bar () 
{
  for (h = 0; h < 3; h = foo (h))
    {
      c;
      for (f = 0; f < 1; f++)
	{
	  i = a && 0 < -INT_MAX - h ? 0 : 1;
	  if (e)
	    for (; d;)
	      b = 0;
	  else
	    g = 0;
	}
    }
  return 0;
}

int test_main (void)
{
  bar ();
  return 0;
}
