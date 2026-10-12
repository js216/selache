// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr112303.c --- gcc.c-torture/compile/pr112303.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/112303 */

int a, b, d, e, f, **g, h;
char c;

int *
foo (void)
{
  for (int i = 0; i < 3; i++)
    {
      for (h = 0; h < 2; h++)
	;
      if (!b)
	break;
    }
  while (f)
    while (e)
      {
	c = 0;
	while (d)
	  while (a)
	    *g = foo ();
      }
  return 0;
}
