// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr59386.c --- gcc.c-torture/compile/pr59386.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/59386 */

struct S { int s; };
struct T { int t; struct S u; } c;
int b;

struct S
foo ()
{
  struct T d;
  if (b)
    while (c.t)
      ;
  else
    return d.u;
}

struct S
bar ()
{
  struct T a;
  a.u = foo ();
  return a.u;
}
