// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr114551.c --- gcc.dg/torture/pr114551.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xb3 */
/* @sim_err 29 */

/* { dg-do run } */

int a, b[4], c, d, e, f;
int test_main (void)
{
  a--;
  for (f = 3; f >= 0; f--)
    {
      for (e = 0; e < 4; e++)
	c = 0;
      for (; c < 4; c++)
	{
	  d = f && a > 0 && f > (2147483647 - a) ? 0 : b[f];
	  continue;
	}
    }
  return 0;
  return 0;
}
