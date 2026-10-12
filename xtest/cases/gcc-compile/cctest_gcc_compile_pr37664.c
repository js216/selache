// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37664.c --- gcc.c-torture/compile/pr37664.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/37664 */

int v;

int
foo ()
{
  int a = 0x8899A862;
  int b = 0x8E * a;
  int c = (b % b);
  if (v > (4294967295U >> c))
    return v;
  return 0;
}
