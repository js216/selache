// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr47427.c --- gcc.c-torture/compile/pr47427.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/47427 */

char *g, *h;

int
bar (unsigned char x, const int y)
{
lab:
  for (; h; g = h)
    for (g = 0; h; h++)
      {
	int a = 1;
	if (h)
	  {
	    if (a)
	      goto lab;
	    return y;
	  }
      }
  return x;
}

void
foo (void)
{
  if (bar (0, 1))
    bar (1, 0);
}
