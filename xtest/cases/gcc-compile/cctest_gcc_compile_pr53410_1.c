// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr53410_1.c --- gcc.c-torture/compile/pr53410-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/53410 */

int *a, b, c, d;

void
foo (void)
{
  for (; d <= 0; d++)
    b &= ((a || d) ^ c) == 1;
}
