// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr68790.c --- gcc.dg/ipa/pr68790.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O0 -fipa-icf -fdump-ipa-icf"  } */

struct S
{
  int a;
};

int
foo3 (struct S x, struct S y, struct S z)
{
  if (z.a != 9)
    abort ();
  return 0;
}

int
bar3 (struct S x, struct S y, struct S z)
{
  return foo3 (y, x, z);
}

int
baz3 (struct S x, struct S y, struct S z)
{
  return foo3 (y, z, x);
}

int test_main (void)
{
  struct S
    a = { 3 },
    b = { 6 },
    c = { 9 };

  return bar3 (b, a, c);
}

/* { dg-final { scan-ipa-dump "Equal symbols: 0" "icf"  } } */
