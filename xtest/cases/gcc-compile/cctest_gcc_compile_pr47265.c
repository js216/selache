// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr47265.c --- gcc.c-torture/compile/pr47265.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/47265 */

struct S
{
  char a[3];
  char b[3];
};

void
bar (char *dst, const char *src, unsigned n)
{
  while (n--)
    *dst++ = *src ? *src++ : ' ';
}

void
foo (struct S *s)
{
  bar (s->a, s->b, 3);
}
