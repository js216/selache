// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr43360.c --- gcc.dg/torture/pr43360.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int l_5_5_2 = 4;
int g_3[1][1];

void func_1 (void)
{
  for (g_3[0][0] = 1; g_3[0][0] < 8; g_3[0][0] += 7) {
    int *l_6 = &g_3[0][0];
    *l_6 = l_5_5_2;
  }
}

int test_main (void)
{
  func_1 ();
  if (g_3[0][0] != 11)
      abort ();
  return 0;
  return 0;
}
