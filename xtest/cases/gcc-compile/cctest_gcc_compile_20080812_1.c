// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20080812_1.c --- gcc.c-torture/compile/20080812-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/37014 */

void bar (signed char *);

void
foo (int x, int y)
{
  int i;
  signed char a[123], b[123], c;
  for (i = 0; i < 123; i++)
    {
      int e = y - x;
      int d = e < 0 ? -e : e;
      c = d < 75;
      a[y] = c;
      b[y] = c;
      y--;
    }
  bar (b);
  bar (a);
}
