// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr36373_2.c --- gcc.dg/torture/pr36373-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fno-tree-sra" } */

extern void abort (void);
struct Foo {
    int *p;
};
struct Bar {
    struct Foo *x;
    int *q;
};
struct Foo __attribute__((noinline))
bar(int *p)
{
  struct Foo f;
  f.p = p;
  return f;
}
void __attribute__((noinline))
foo(struct Foo f)
{
  *f.p = 0;
}
int test_main (void)
{
  int a, b;
  a = 0;
  b = 1;
  struct Bar f;
  struct Foo g = bar (&b);
  f.x = &g;
  f.q = &a;
  foo(*f.x);
  if (b != 0)
    abort ();
  return 0;
}
