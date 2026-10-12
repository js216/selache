// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr58997.c --- gcc.c-torture/compile/pr58997.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/58997 */

int a, b, c, e;
short d;
char h;

void
foo ()
{
  while (b)
    {
      d = a ? c : 1 % a;
      c = d;
      h = d;
      if (!h)
	while (e)
	  ;
    }
}
