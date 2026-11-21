// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59358.c --- gcc.c-torture/execute/pr59358.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20c */
/* @sim_err 42 */

#include <stdlib.h>

/* PR tree-optimization/59358 */

__attribute__((noinline, noclone)) int
foo (int *x, int y)
{
  int z = *x;
  if (y > z && y <= 16)
    while (y > z)
      z *= 2;
  return z;
}

int test_main (void)
{
  int i;
  for (i = 1; i < 17; i++)
    {
      int j = foo (&i, 16);
      int k;
      if (i >= 8 && i <= 15)
	k = 16 + (i - 8) * 2;
      else if (i >= 4 && i <= 7)
	k = 16 + (i - 4) * 4;
      else if (i == 3)
	k = 24;
      else
	k = 16;
      if (j != k)
	abort ();
      j = foo (&i, 7);
      if (i >= 7)
	k = i;
      else if (i >= 4)
	k = 8 + (i - 4) * 2;
      else if (i == 3)
	k = 12;
      else
	k = 8;
      if (j != k)
	abort ();
    }
  return 0;
  return 0;
}
