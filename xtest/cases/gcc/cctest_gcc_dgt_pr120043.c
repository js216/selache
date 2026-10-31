// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr120043.c --- gcc.dg/torture/pr120043.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-additional-options "-fallow-store-data-races" } */

const int a;
int *b;
int test_main (void)
{
  &a != b || (*b = 1);
  return 0;
}
