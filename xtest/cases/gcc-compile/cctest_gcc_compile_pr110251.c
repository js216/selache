// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr110251.c --- gcc.c-torture/compile/pr110251.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/110251 */

int a, b;
signed char c;

int
foo (int e)
{
  if (e >= 'a')
    return e;
}

int
bar (unsigned short e)
{
  for (; e; a++)
    e &= e - 1;
}

void
baz (void)
{
  while (c < 1)
    ;
  for (; bar (c - 1); b = foo (c))
    ;
}
