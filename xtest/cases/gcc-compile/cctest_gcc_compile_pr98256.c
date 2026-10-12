// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr98256.c --- gcc.c-torture/compile/pr98256.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/98256 */

unsigned a, b;

int
foo (void)
{
  return !!(~a / b);
}
