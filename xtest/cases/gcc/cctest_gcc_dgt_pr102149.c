// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr102149.c --- gcc.dg/torture/pr102149.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-vect-cost-model" } */

int a[8];
int *b = &a[6];
char c;
int test_main (void)
{
  int d = 7;
  for (; d >= 0; d--)
    {
      *b = 1;
      c = a[d] >> 3;
      a[d] = c;
    }
  if (a[6] != 1)
    abort ();
  return 0;
}
