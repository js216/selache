// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr107833.c --- gcc.dg/torture/pr107833.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 15 */

/* { dg-do run } */

int a, b[1] = { 0 }, c, *d = b, e, *f, g;

__attribute__((noipa)) int
foo (const char *x)
{
  (void) x;
  return 0;
}

int test_main (void)
{
  for (int h = 0; a < 2; a++)
    {
      int i;
      for (g = 0; g < 2; g++)
	if (a < h)
	  {
	    e = i % 2;
	    c = *f;
	  }
      for (h = 0; h < 3; h++)
	{
	  if (d)
	    break;
	  i--;
	  foo ("0");
	}
    }
  return 0;
  return 0;
}
