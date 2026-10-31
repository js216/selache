// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20110718_1.c --- gcc.dg/torture/20110718-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */

extern void abort (void);
struct X {
  unsigned long i;
};
unsigned long __attribute__((noinline))
foo (struct X *p)
{
  return ~p->i;
}
int test_main (void)
{
  struct X x;
  x.i = -1;
  if (foo (&x) != 0)
    abort ();
  return 0;
}
