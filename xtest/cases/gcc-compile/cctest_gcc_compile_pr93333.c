// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr93333.c --- gcc.c-torture/compile/pr93333.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/93333 */

unsigned
foo (int b, int c, int d, unsigned long e, int x, int y, int g, int h,
     unsigned i)
{
  e >>= b;
  i >>= e & 31;
  return i & 1;
}
