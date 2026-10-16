// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr65216.c --- gcc.c-torture/execute/pr65216.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4c */
/* @sim_err 16 */

#include <stdlib.h>

/* PR tree-optimization/65216 */

int a, b = 62, e;
volatile int c, d;

int test_main (void)
{
  int f = 0;
  for (a = 0; a < 2; a++)
    {
      b &= (8 ^ f) & 1;
      for (e = 0; e < 6; e++)
	if (c)
	  f = d;
    }
  if (b != 0)
    abort ();
  return 0;
  return 0;
}
