// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr68083.c --- gcc.dg/torture/pr68083.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x32 */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

int a = 2, b = 1, c = 1;

int
fn1 ()
{
  int d;
  for (; a; a--)
    {
      for (d = 0; d < 4; d++)
	{
	  int k;
	  if (c < 1)
	    if (k)
	      c = 0;
	  if (b)
	    continue;
	  return 0;
	}
      b = !1;
    }
  return 0;
}

int test_main (void)
{
  fn1 ();

  if (a != 1)
    abort ();

  return 0;
  return 0;
}
