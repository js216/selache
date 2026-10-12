// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52891_1.c --- gcc.c-torture/compile/pr52891-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimizations/52891 */

struct S
{
  int a;
  struct T { unsigned c : 10; } b;
} s;

void
bar (short x, short y, int **p)
{
  if ((x && y) + **p)
    while (1);
}

void
foo (int **p)
{
  bar (s.a, s.b.c, p);
}
