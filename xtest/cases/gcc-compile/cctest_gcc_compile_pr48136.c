// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr48136.c --- gcc.c-torture/compile/pr48136.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/48136 */

int
foo (int x, int y)
{
  return (x ^ 5U) == (y ^ 1);
}
