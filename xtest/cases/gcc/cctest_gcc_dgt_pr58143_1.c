// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58143_1.c --- gcc.dg/torture/pr58143-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 8 */

#include <limits.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-overflow" } */

extern void abort (void);

int a, b, c, d, e, f, g, h = 1, i;

int foo (int p)
{
  return p < 0 && a < - INT_MAX - 1 - p ? 0 : 1;
}

int *bar ()
{
  int j; 
  i = h ? 0 : 1 % h;
  for (j = 0; j < 1; j++)
    for (d = 0; d; d++)
      for (e = 1; e;)
	return 0;
  return 0;
}

int baz ()
{
  for (; b >= 0; b--)
    for (c = 1; c >= 0; c--)
      {
	int *k = &c;
	for (;;)
	  {
	    for (f = 0; f < 1; f++)
	      {
		g = foo (*k);
		bar ();
	      }
	    if (*k)
	      break;
	    return 0;
	  }
      }
  return 0;
}

int test_main (void)
{
  baz ();
  if (b != 0)
    abort ();
  return 0;
}
