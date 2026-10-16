// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr107407.c --- gcc.dg/torture/pr107407.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int *a;
int c[4];
int d;

static int
f(char k, int j)
{
  for (; k <= 3; k++)
    {
      a = &c[k];
      for (; d <= 1; d++)
        *a = 3;
    }
  *a = 0;
}

int test_main (void)
{
  int i;
  f(0, 0);
  if (c[0] != 3)
    abort ();
  return 0;
  return 0;
}
