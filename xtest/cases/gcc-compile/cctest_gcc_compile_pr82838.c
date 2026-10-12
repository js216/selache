// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82838.c --- gcc.c-torture/compile/pr82838.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/82838 */

struct S { unsigned short a, b, c; };
struct S f[10];

void
foo (int e)
{
  struct S *x;
  f[e].b = x[e].a;
  f[e].c = x[e].b;
}
