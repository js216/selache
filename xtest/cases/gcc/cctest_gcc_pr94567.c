// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr94567.c --- gcc.c-torture/execute/pr94567.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 14 */

#include <stdlib.h>

/* PR target/94567 */

volatile int a = 1, b;
short c, d = 4, f = 2, g;
unsigned short e = 53736;

int
foo (int i, int j)
{
  return i && j ? 0 : i + j;
}

int test_main (void)
{
  for (; a; a = 0)
    {
      unsigned short k = e;
      g = k >> 3;
      if (foo (g < (f || c), b))
	d = 0;
    }
  if (d != 4)
    abort ();
  return 0;
  return 0;
}
