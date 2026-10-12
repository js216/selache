// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr54027.c --- gcc.dg/torture/pr54027.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

int test_main (void)
{
  int x = 1;
  while (x)
    x <<= 1;
  return x;
  return 0;
}
