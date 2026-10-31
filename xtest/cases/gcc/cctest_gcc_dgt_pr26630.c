// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr26630.c --- gcc.dg/torture/pr26630.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

extern void abort(void);
int test_main (void)
{
  int a1 = 40000;
  int c1 = ( ((int)(short)(a1-10000)) + 10000)*2;
  if (c1 != 80000)
    abort();
  return 0;
}
