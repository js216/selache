// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39360.c --- gcc.c-torture/compile/pr39360.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/39360 */

static int a[] = { 1 };

static inline void
bar (int **x)
{
  static int *c[2] = { 0, a };
  *x = c[1];
}

int
foo (int **x)
{
  bar (x);
}
