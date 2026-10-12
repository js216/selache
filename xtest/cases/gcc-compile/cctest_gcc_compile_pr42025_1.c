// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr42025_1.c --- gcc.c-torture/compile/pr42025-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef void* Ptr;

struct A
{
  int i;
  union
  {
    Ptr p;
    char *q;
  } u;
};

static void foo(struct A *p, char *q)
{
  if (p->i)
    p->u.p = 0;
  else
    p->u.q = q;
}

void bar(struct A *p, char *q)
{
  foo(p, q);
}
