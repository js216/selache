// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr55832.c --- gcc.c-torture/compile/pr55832.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/55832 */

int g, b;

void
foo (void)
{
  union U { int i; unsigned short s; } a = { 0 };
  unsigned char c;
  unsigned short d = 0, *p = &a.s;

  if (g)
    a.i--;

  if (b && a.i < (d = 1))
    return;

  for (; a.i < 15; a.i++)
    b |= d <= c;

  if (!*p)
    g = 0;
}
