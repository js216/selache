// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr44946.c --- gcc.c-torture/compile/pr44946.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct A
{
  int i;
  long l;
};

struct B
{
  int i;
};

struct C
{
  int i;
  struct B b;
};

struct B foo (struct A a)
{
  struct C *c = (struct C *) &a;
  return c->b;
}
void bar (struct A a, struct B b)
{
  struct C *c = (struct C *) &a;
  c->b = b;
}
