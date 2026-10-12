// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr79284.c --- gcc.c-torture/compile/pr79284.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/79284 */

struct S { unsigned a : 1; } b;
int c[64];

int
foo (int x)
{ 
  char e, f;
  for (e = 63; e; e--)
    f = (c[e] && ~0) != b.a;
  return f;
}
