// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr66894.c --- gcc.dg/torture/pr66894.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17aa66 */
/* @sim_err 124076 */

/* { dg-do run } */

short a, b;

int test_main (void)
{
  for (; a != 1; a += 3)
    {
      int c = 0;
      for (; c < 2; c++)
	if (a)
	  {
	    char d = a;
	    b = d ? 1 / d : 0; 
	  }
	else
	  break;
    }
  return 0;
  return 0;
}
