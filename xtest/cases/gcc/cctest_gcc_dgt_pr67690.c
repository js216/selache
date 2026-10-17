// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67690.c --- gcc.dg/torture/pr67690.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

const int c1 = 1;
const int c2 = 2;

int
check (int i)
{
  int j;
  if (i >= 0)
    j = c2 - i;
  else
    j = c2 - i;
  return c2 - c1 + 1 > j;
}

int invoke (int *pi) __attribute__ ((noinline,noclone));
int
invoke (int *pi)
{
  return check (*pi);
}

int test_main (void)
{
  int i = c1;
  int ret = invoke (&i);
  if (!ret)
    abort ();
  return 0;
  return 0;
}
