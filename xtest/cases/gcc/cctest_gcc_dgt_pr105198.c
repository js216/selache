// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr105198.c --- gcc.dg/torture/pr105198.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-tree-pre -fpredictive-commoning" } */

static  __attribute__ ((noipa)) void
next_set(int *x, int n, int k)
{
  int j = k - 1;
  int tmp = x[j]++;
  while (j > 0)
    {
      if (x[j] < n - (k - 1 -j))
        break;
      j--;
      x[j]++;
      tmp = x[j];
    }
  if (tmp != 2 || j != 1 || x[0] != 0 || x[1] != 2 || x[2] != 5)
    abort ();
}

int test_main (void)
{
  int x[3] = {0, 1, 4};
  next_set(x, 5, 3);
  return 0;
}
