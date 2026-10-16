// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr89505.c --- gcc.dg/torture/pr89505.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */

struct S { int i; void *p; int j; };
int a;
int __attribute__((noinline))
foo (struct S * __restrict p, int q)
{
  int *x = &p->j;
  if (q)
    x = &a;
  p->j = 1;
  *x = 2;
  return p->j;
}

int test_main (void)
{
  struct S s;
  if (foo (&s, 0) != 2)
    abort ();
  return 0;
  return 0;
}
