// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr97888_1.c --- gcc.c-torture/execute/pr97888-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/97888 */

int a = 1, c = 4, d, e;

int test_main (void)
{
  int f = -173;
  int b;
  for (b = 0; b < 10; b++)
    {
      int g = f % (~0 && a), h = 0, i = 0;
      if (g)
	__builtin_unreachable ();
      if (c)
	h = f;
      if (h > -173)
	e = d / i;
      f = h;
    }
  if (f != -173)
    __builtin_abort ();
  return 0;
  return 0;
}
