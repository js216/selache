// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79088.c --- gcc.dg/torture/pr79088.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x7e */
/* @sim_err 11 */

/* { dg-do run } */

int a, b, c, d, e = 1;

int test_main (void)
{
  int f;
  if (a)
    goto L;
  for (f = 0; f < e; e++)
    {
L:
      if (d)
	continue;
      if (c)
	goto L;
      for (a = 0; a < 6; a++)
	for (f = 0; f < 3; f++)
	  while (b)
	    c++;
    }
  return 0;
  return 0;
}
