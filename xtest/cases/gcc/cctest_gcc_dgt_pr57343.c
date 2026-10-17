// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr57343.c --- gcc.dg/torture/pr57343.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

int c = 0;

int test_main (void)
{
  int i, f = 1;
  for (i = 0; i < 5; i++)
    {
      --c;
      unsigned char h = c * 100;
      if (h == 0)
	{
	  f = 0;
	  break;
	}
    }
  if (f != 1)
    abort ();
  return 0;
  return 0;
}
