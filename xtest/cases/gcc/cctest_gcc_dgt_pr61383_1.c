// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61383_1.c --- gcc.dg/torture/pr61383-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

/* { dg-do run } */

int a, b = 1, c, d, e, f, g;

int
fn1 ()
{
  int h;
  for (;;)
    {
      g = b;
      g = g ? 0 : 1 % g;
      e = a + 1;
      for (; d < 1; d = e)
	{
	  if (f == 0)
	    h = 0;
	  else
	    h = 1 % f;
	  if (f < 1)
	    c = 0;
	  else if (h)
	    break;
	}
      if (b)
	return 0;
    }
}

int test_main (void)
{
  fn1 ();
  return 0;
  return 0;
}
