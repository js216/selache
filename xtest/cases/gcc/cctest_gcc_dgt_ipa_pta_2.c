// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_ipa_pta_2.c --- gcc.dg/torture/ipa-pta-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fipa-pta" } */

int **x;

static int __attribute__((noinline,noclone))
foo (int **p)
{
  int a = 1;
  **p = 0;
  *x = &a;
  return **p;
}

extern void abort (void);
int test_main (void)
{
  int b;
  int *p = &b;
  x = &p;
  if (foo (&p) != 1)
    abort ();
  return 0;
}
