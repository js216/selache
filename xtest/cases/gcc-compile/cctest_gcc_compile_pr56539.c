// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr56539.c --- gcc.c-torture/compile/pr56539.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/56539 */

short
foo (const char *x, unsigned y)
{
  return y > 1 ? (x[y - 1] - '0') + 10 * foo (x, y - 1) : (*x - '0');
}
