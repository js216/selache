// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr30364_3.c --- gcc.dg/torture/pr30364-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fwrapv" } */

#include <limits.h>
extern void abort (void);

int f(int a, int b)
{
  if (a > INT_MAX - 15) return 0;
  if (b > INT_MAX - 15) return 0;

  int c = (a - 20) + (b - 20);
  return c > INT_MAX - 15;
}

int test_main (void)
{
  if (f (INT_MAX - 15, 41) != 1)
    abort ();
  return 0;
}
