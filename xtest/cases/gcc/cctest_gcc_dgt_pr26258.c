// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr26258.c --- gcc.dg/torture/pr26258.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* { dg-do run } */

extern void abort(void);

typedef struct Foo { int a; int b; }  Foo;

Foo foo(Foo first, Foo last, _Bool ret_first)
{
  Foo t;
  Foo *t1 = (ret_first ? &first : &last);
  first.a = 2;
  last.b = 3;
  t.a = t1->a;
  t.b = t1->b;
  t.a += first.a;
  t.b += last.b;
  return t;
}

int test_main (void)
{
  Foo first = (Foo){1, 2};
  Foo last = (Foo){3, 4};
  Foo ret = foo(first, last, 0);
  if (ret.b != 6)
    abort ();
  return 0;
  return 0;
}
