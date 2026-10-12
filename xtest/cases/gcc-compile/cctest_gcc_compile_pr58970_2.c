// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr58970_2.c --- gcc.c-torture/compile/pr58970-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/58970 */

struct T { char a : 8; char b : 1; };
struct S { char x; struct T t[1]; };

void
foo (int x, struct S *s)
{
  if (x == -1)
    s->t[x].b = 0;
}
