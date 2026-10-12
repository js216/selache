// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020103_1.c --- gcc.c-torture/compile/20020103-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This testcase failed on Alpha at -O2 when simplifying conditional
   expressions.  */

int foo (void);

struct A
{
  int a, b, c, d;
};

void bar (struct A *x)
{
  int e, f;

  e = foo ();
  e = e / x->b;
  if (e < 1)
    e = 1;
  f = (x->a + x->c) / e;
  if (f < x->d)
    x->d -= (1 << 16) / 8;
}
