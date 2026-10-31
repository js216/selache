// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr118954.c --- gcc.dg/torture/pr118954.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fpredictive-commoning" } */

int a, b, c, d;
void e(int f)
{
  int g[] = {5, 8};
  int *h = g;
  while (c < f) {
    d = 0;
    for (; d < f; d++)
      c = h[d];
  }
}
int test_main (void)
{
  int i = (0 == a + 1) - 1;
  e(i + 3);
  if (b != 0)
    abort ();
  return 0;
}
