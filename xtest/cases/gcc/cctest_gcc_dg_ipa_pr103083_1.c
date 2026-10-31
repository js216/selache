// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr103083_1.c --- gcc.dg/ipa/pr103083-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -Wno-pointer-to-int-cast" } */

struct b {int b;};
struct a {int a; struct b b;};

long i;

__attribute__ ((noinline))
static void test2 (struct b *b)
{
  if (((int)b)&4)
    abort ();
}

__attribute__ ((noinline))
static void
test (struct a *a)
{
  test2(a? &a->b : 0);
}

int test_main (void)
{
  test(0);
  return 0;
}
