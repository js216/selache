// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr98629.c --- gcc.c-torture/compile/pr98629.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/98629 */

unsigned int a;
int b, c;

void
foo (void)
{
  unsigned int *e = &a;
  (a /= a |= b) - (0 <= (*e += *e)) * (c *= *e);
}
