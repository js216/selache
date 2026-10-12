// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr106958.c --- gcc.c-torture/compile/pr106958.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/106958 */

int a;
void bar (int);

void
foo (char *x, char *y)
{
  int b = a != 0;
  int c = x != 0;
  int d = y != 0;
  bar (b | c | d);
}
