// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr64494.c --- gcc.c-torture/compile/pr64494.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/64494 */

int a, b;
unsigned char c;

int
main ()
{
  int d;
  a = 0;
  for (d = 0; d < 2; d++)
    {
      a &= (b >= 1);
      c = (204 > (((unsigned char) ~0) >> a)) ? 0 : 204 << a;
      b = 0;
    }
  return 0;
}
