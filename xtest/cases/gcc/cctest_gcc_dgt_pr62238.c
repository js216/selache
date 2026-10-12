// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr62238.c --- gcc.dg/torture/pr62238.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 9 */

/* { dg-do run } */

int a[4], b, c, d; 

int
fn1 (int p)
{
  for (; d; d++)
    {
      unsigned int h;
      for (h = 0; h < 3; h++)
	{
	  if (a[c+c+h])
	    {
	      if (p)
		break;
	      return 0;
	    }
	  b = 0;
	}
    }
  return 0;
}

int test_main (void)
{
  fn1 (0);
  return 0;
  return 0;
}
