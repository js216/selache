// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr68067_2.c --- gcc.dg/torture/pr68067-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

int test_main (void)
{
  int a = -1;
  static int b = -2147483647 - 1;
  static int c = 0;
  int t = a - (b + c*-2);
  if (t != 2147483647)
    abort();
  return 0;
}

