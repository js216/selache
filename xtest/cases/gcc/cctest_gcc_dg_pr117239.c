// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr117239.c --- gcc.dg/pr117239.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/117239 */
/* { dg-do run } */
/* { dg-options "-fno-inline -O2" } */
/* { dg-additional-options "-fschedule-insns" { target i?86-*-* x86_64-*-* } } */

int a, b, c = 1, d;

int
foo (void)
{
  return a;
}

struct A {
  int e, f, g, h;
  short i;
  int j;
};

void
bar (int x, struct A y)
{
  if (y.j == 1)
    c = 0;
}

int
baz (struct A x)
{
  return b;
}

int test_main (void)
{
  struct A k = { 0, 0, 0, 0, 0, 1 };
  d = baz (k);
  bar (foo (), k);
  if (c != 0)
    abort ();
  return 0;
}
