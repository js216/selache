// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr36125.c --- gcc.c-torture/compile/pr36125.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/36125 */

extern void bar (long double *);

int
foo (long double x)
{
  bar (&x);
  return 0;
}
