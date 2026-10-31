// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59374_1.c --- gcc.dg/torture/pr59374-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-additional-options "-ftree-slp-vectorize" } */

extern void abort (void);

static struct X { void *a; void *b; } a, b;

void __attribute__((noinline))
foo (void)
{
  void *tem = a.b;
  a.b = (void *)0;
  b.b = tem;
  b.a = a.a;
}

int test_main (void)
{
  a.b = &a;
  foo ();
  if (b.b != &a)
    abort ();
  return 0;
}
