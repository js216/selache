// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr45059.c --- gcc.c-torture/compile/pr45059.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/45059 */

typedef unsigned int T;
extern void foo (signed char *, int);

static signed char a;
static T b[1] = { -1 };
static unsigned char c;

static inline short int
bar (short v)
{
  c |= a < b[0];
  return 0;
}

int
main ()
{
  signed char *e = &a;
  foo (e, bar (bar (c)));
  return 0;
}
