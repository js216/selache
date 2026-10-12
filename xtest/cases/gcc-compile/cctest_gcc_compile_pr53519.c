// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr53519.c --- gcc.c-torture/compile/pr53519.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/53519 */

int a, b, c, d, e;

short int
foo (short int x)
{
  return a == 0 ? x : 0;
}

short int
bar (int x, int y)
{
  return x + y;
}

void
baz (void)
{
  if (!e)
    {
      int f = foo (65535 ^ b);
      if (bar (!6L <= ~f, ~e) == c)
	d = 0;
    }
}
