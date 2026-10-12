// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52437.c --- gcc.c-torture/compile/pr52437.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/52437 */

int f, g, i, j;
void fn2 (void);

void
fn1 ()
{
  for (;;)
    {
      fn2 ();
      j = 1;
      for (i = 0; i <= 3; i++)
	{
	  for (g = 1; g >= 0; g--)
	    f = 0, j &= 11;
	}
    }
}
