// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_restrict_6.c --- gcc.dg/torture/restrict-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 14 */

/* { dg-do run } */

extern void abort (void);

void __attribute__((noinline)) g(int **a, int *b)
{
  *a = b;
}

int foo(int * restrict p, int *q)
{
  g(&q, p);
  *p = 1;
  *q = 2;
  return *p + *q;
}

int test_main (void)
{
  int x, y;
  if (foo(&x, &y) != 4)
    abort ();
  return 0;
  return 0;
}
