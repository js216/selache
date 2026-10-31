// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_pta_9.c --- gcc.dg/ipa/ipa-pta-9.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <string.h>

/* { dg-do run } */
/* { dg-options "-O2 -fipa-pta" } */

static void __attribute__((noinline,noclone))
foo (int *p, int *q)
{
  memcpy (p, q, sizeof (int));
}
extern void abort (void);
int test_main (void)
{
  int i = 0, j = 1;
  foo (&i, &j);
  if (i != 1)
    abort ();
  return 0;
}
