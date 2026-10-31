// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr120341_2.c --- gcc.dg/torture/pr120341-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-additional-options "-fallow-store-data-races" } */

char a, *b;
int test_main (void)
{
  while (a)
    {
      b = "0";
      b[0]++;
    }
  return 0;
}
