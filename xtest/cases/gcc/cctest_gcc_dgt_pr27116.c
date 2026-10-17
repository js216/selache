// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr27116.c --- gcc.dg/torture/pr27116.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

/* { dg-do run } */

extern void abort(void);

int f(int a, int b)
{
  return (-1 - a) / (-b);
}

int test_main (void)
{
  if (f(INT_MAX, 2) != INT_MAX/2 + 1)
    abort ();
  return 0;
  return 0;
}
