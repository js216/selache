// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr97979.c --- gcc.c-torture/compile/pr97979.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/97979 */

int
foo (int x)
{
  return (x & 0x123) << -3;
}
