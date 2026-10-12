// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52979_1.c --- gcc.c-torture/compile/pr52979-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/52979 */

struct S
{
  unsigned int a : 16, b : 16, c : 16, d : 16, e : 14;
  unsigned int f : 4, g : 14, h : 8;
  char i;
  int j;
};

void
foo (struct S *s)
{
  s->f = 1;
}
