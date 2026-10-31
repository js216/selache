// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_pta_6.c --- gcc.dg/ipa/ipa-pta-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O -fipa-pta -fdump-ipa-pta2-details" } */

static void __attribute__((noinline,noclone))
foo (int *p)
{
  *p = 1;
}

extern void abort (void);

int test_main (void)
{
  int i = 0;
  foo (&i);
  if (i != 1)
    abort ();
  return 0;
}

/* Verify we correctly compute the units ESCAPED set as empty but
   still properly account for the store via *p in foo.  */

/* { dg-final { scan-ipa-dump "ESCAPED = { }" "pta2" } } */
