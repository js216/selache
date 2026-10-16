// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr77648_1.c --- gcc.dg/torture/pr77648-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

struct S { int *p; int *q; };

int **__attribute__((noinline,noclone,pure)) foo (struct S *s)
{
  int tem;
  __asm__ ("" : "=g" (tem) : "g" (s->p));
  return &s->q;
}

int test_main (void)
{
  struct S s;
  int i = 1, j = 2;
  int **x;
  s.p = &i;
  s.q = &j;
  x = foo (&s);
  **x = 7;
  if (j != 7)
    abort ();
  return 0;
  return 0;
}
