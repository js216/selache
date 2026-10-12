// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82549.c --- gcc.c-torture/compile/pr82549.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/82549 */

int a, b[1];

int
main ()
{
  return !a || b[-2] || b[-2];
}
