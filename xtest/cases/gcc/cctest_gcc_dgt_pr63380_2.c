// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr63380_2.c --- gcc.dg/torture/pr63380-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 15 */

/* { dg-do run } */

int a = 0, b = 0, c = 0, d, e;
int test_main (void)
{
  d = ((20 % (1 != b)) && c) + 2147483647;
  e = 20 % (a >= 0);
  return 0;
  return 0;
}
