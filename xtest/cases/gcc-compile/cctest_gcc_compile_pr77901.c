// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr77901.c --- gcc.c-torture/compile/pr77901.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/77901 */

void bar (void);

void
foo (int *x, long *y)
{
  if (*y && *x != 10 && *x != 12 && *y >= 0)
    bar ();
}
