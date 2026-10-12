// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr108688_1.c --- gcc.c-torture/compile/pr108688-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/108688 */

union U { signed int d : 7; signed int e : 2; } u;
int a, b;

void
foo (void)
{
  for (int i = 0; i < 64; i++)
    {
      u.d = a;
      u.e ^= b;
    }
}
