// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr104196.c --- gcc.c-torture/execute/pr104196.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 10 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/104196 */

int a = 6;

int test_main (void)
{
  while (1)
    {
      int b = a < 0 && 0 < -INT_MAX - a ? 0 : a;
      if (b != 4096 - INT_MAX)
	{
	  if (a < 6)
	    abort ();
	  break;
	}
    }
  return 0;
  return 0;
}
