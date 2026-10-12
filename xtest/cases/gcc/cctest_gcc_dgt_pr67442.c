// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67442.c --- gcc.dg/torture/pr67442.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 10 */

/* { dg-do run } */

short foo[100];

int test_main (void)
{
  short* bar = &foo[50];
  short i = 1;
  short j = 1;
  short value = bar[8 - i * 2 * j];
  return value;
  return 0;
}
