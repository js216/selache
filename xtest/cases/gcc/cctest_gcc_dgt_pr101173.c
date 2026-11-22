// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101173.c --- gcc.dg/torture/pr101173.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4c3 */
/* @sim_err 196 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-floop-interchange" } */

int a[6][9];
int test_main (void)
{
  a[1][3] = 8;
  for (int b = 1; b <= 5; b++)
    for (int d = 0; d <= 5; d++)
#pragma GCC unroll 0
      for (int c = 0; c <= 5; c++)
        a[b][c] = a[b][c + 2] & 216;
  for (int e = 0; e < 6; e++)
    for (int f = 0; f < 9; f++)
      if (a[e][f] != 0)
        abort ();
  return 0;
}
