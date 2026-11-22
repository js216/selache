// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr104543.c --- gcc.dg/torture/pr104543.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x43 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-floop-unroll-and-jam" } */

int a[3], b, c;
static int e()
{
  if (!c) {
    for (b = 0; b < 3; b++)
      for (c = 0; c < 3; c++)
        a[c] ^= 1;
    return -1;
  }
  return 0;
}
int test_main (void)
{
  e();
  if (a[1] != 1)
    abort();
  return 0;
}
