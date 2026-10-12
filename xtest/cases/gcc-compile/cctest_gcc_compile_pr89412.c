// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr89412.c --- gcc.c-torture/compile/pr89412.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/89412 */

struct S { double a, b; } d;
int e;
double f;

void
foo ()
{
  _Complex double h;
  while (e)
    {
      f = h;
      *(struct S *) &h = d;
    }
}
