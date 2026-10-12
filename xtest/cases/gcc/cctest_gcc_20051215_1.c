// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20051215_1.c --- gcc.c-torture/execute/20051215-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

/* PR rtl-optimization/24899 */

extern void abort (void);

__attribute__ ((noinline)) int
foo (int x, int y, int *z)
{
  int a, b, c, d;

  a = b = 0;
  for (d = 0; d < y; d++)
    {
      if (z)
	b = d * *z;
      for (c = 0; c < x; c++)
	a += b;
    }

  return a;
}

int test_main (void)
{
  if (foo (3, 2, 0) != 0)
    abort ();
  return 0;
  return 0;
}
