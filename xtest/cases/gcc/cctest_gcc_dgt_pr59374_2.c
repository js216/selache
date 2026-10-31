// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59374_2.c --- gcc.dg/torture/pr59374-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-additional-options "-ftree-slp-vectorize" } */

extern void abort (void);

static struct X { void *a; void *b; } a, b;
static struct X *p;

void __attribute__((noinline))
foo (void)
{
  void *tem = a.b;
  p->b = (void *)0;
  b.b = tem;
  b.a = a.a;
}

int test_main (void)
{
  p = &a;
  a.b = &a;
  foo ();
  if (b.b != &a)
    abort ();
  return 0;
}
