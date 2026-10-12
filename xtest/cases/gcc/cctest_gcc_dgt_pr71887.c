// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71887.c --- gcc.dg/torture/pr71887.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 12 */

/* { dg-do run } */

char a;
int b;

int test_main (void)
{
  unsigned char c = a, d = a;
  b = d == 0 ? c : c % d;
  return 0;
  return 0;
}
