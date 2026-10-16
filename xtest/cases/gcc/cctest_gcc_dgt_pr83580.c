// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr83580.c --- gcc.dg/torture/pr83580.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

int a[2] = { 0, 1 };
int x = 129;

int test_main (void)
{
  volatile int v = 0;
  int t = x, i;
  for (i = 0; i < 1 + v + v + v + v + v + v + v + v + a[a[0]]; i++)
    t = a[(signed char) (130 - x)];
  if (t != 1)
    abort ();
  return 0;
  return 0;
}
