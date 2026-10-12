// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr94686.c --- gcc.c-torture/compile/pr94686.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/94686 */

int a = 0, b = 0;

int
foo (void)
{
  return (int) (long) (b * 0 >= a & b * 0 >= a);
}
