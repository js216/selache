// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr57347.c --- gcc.dg/ipa/pr57347.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3" } */

struct S1 { int f0; int f1 : 10; int f2 : 13; };
int i;
int *j = &i;

static void
foo (struct S1 s)
{
  int *p;
  int l[88];
  int **pp = &p;
  *pp = &l[1];
  l[0] = 1;
  *j = 1 && s.f2;
}

int test_main (void)
{
  struct S1 s = { 0, 0, 1 };
  foo (s);
  if (i != 1)
    abort ();
  return 0;
}
