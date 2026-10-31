// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_pta_15.c --- gcc.dg/ipa/ipa-pta-15.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fipa-pta" } */

struct Foo {
  int *p;
  int *q;
};

void __attribute__((noinline))
bar (int **x)
{
  struct Foo *f = (struct Foo *)(x - 1);
  *(f->p) = 0;
}

int foo(void)
{
  struct Foo f;
  int i = 1, j = 2;
  f.p = &i;
  f.q = &j;
  bar(&f.q);
  return i;
}

extern void abort (void);
int test_main (void)
{
  if (foo () != 0)
    abort ();
  return 0;
}
