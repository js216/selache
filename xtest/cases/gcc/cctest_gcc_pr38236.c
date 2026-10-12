// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr38236.c --- gcc.c-torture/execute/pr38236.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

struct X { int i; };

int __attribute__((noinline))
foo (struct X *p, int *q, int a, int b)
{
  struct X x, y;
  if (a)
    p = &x;
  if (b)
    q = &x.i;
  else
    q = &y.i;
  *q = 1;
  return p->i; 
}
extern void abort (void);
int test_main (void)
{
  if (foo((void *)0, (void *)0, 1, 1) != 1)
    abort ();
  return 0;
  return 0;
}
