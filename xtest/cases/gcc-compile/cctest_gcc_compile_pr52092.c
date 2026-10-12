// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52092.c --- gcc.c-torture/compile/pr52092.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/52092 */

int a, b, c, d, e, f, g;

void
foo (void)
{
  for (;;)
    {
      int *h = 0;
      int i = 3;
      int **j = &h;
      if (e)
	{
	  c = d || a;
	  g = c ? a : b;
	  if ((char) (i * g))
	    {
	      h = &f;
	      *h = 0;
	    }
	  **j = 0;
	}
    }
}
