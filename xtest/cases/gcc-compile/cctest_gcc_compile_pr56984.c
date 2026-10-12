// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr56984.c --- gcc.c-torture/compile/pr56984.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/56984 */

int
foo (int x)
{
  if ((x >> 31) < -1)
    x++;
  return x;
}
