// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_icf_32.c --- gcc.dg/ipa/ipa-icf-32.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O1 -fipa-icf -fdump-ipa-icf-details" } */

int
__attribute__((optimize("Os"), noinline, noclone))
foo(int a)
{
  return a * a;
}

__attribute__ ((noinline, noclone))
int bar(int b)
{
  return b * b;
}

int test_main (void)
{
  return foo (0) + bar (0);
}

/* { dg-final { scan-ipa-dump "Equal symbols: 0" "icf"  } } */
