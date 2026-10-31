// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr63747.c --- gcc.dg/ipa/pr63747.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-options "-O2 -fdump-ipa-icf" } */
/* { dg-do run } */

static int __attribute__((noinline))
foo(int i)
{
  switch (i)
  {
    case 0:
    case 1:
    case 2:
    case 3:
      return 0;
    default:
      return 1;
  }
}

static int __attribute__((noinline))
bar(int i)
{
  switch (i)
  {
    case 4:
    case 5:
    case 6:
    case 7:
      return 0;
    default:
      return 1;
  }
}

int test_main (void)
{
  return foo(0) + bar(4);
}

/* { dg-final { scan-ipa-dump "Equal symbols: 0" "icf"  } } */
