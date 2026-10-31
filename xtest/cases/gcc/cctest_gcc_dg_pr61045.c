// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr61045.c --- gcc.dg/pr61045.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <limits.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-fstrict-overflow" } */

int test_main (void)
{
  int a = 0;
  int b = INT_MAX;
  int t = (a - 2) > (b - 1);
  if (t != 0)
    abort();
  return 0;
}
