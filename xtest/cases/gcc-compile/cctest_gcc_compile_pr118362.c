// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr118362.c --- gcc.c-torture/compile/pr118362.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/118362 */

int a, b, c[18];

void
foo (void)
{
  for (int i = 0; i < 8; i++)
    if (b)
      {
	c[i * 2 + 1] = a;
	c[i * 2 + 2] = 200;
      }
    else
      {
	c[i * 2 + 1] = 1000000;
	c[i * 2 + 2] = 200;
      }
}
