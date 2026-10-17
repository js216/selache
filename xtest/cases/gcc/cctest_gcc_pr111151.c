// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111151.c --- gcc.c-torture/execute/pr111151.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR middle-end/111151 */

int test_main (void)
{
  unsigned a = (1U + INT_MAX) / 2U;
  unsigned b = 1U;
  unsigned c = (a * 2U > b * 2U ? a * 2U : b * 2U) * 2U;
  if (c != 0U)
    abort ();
  int d = (-INT_MAX - 1) / 2;
  int e = 10;
  int f = (d * 2 > e * 5 ? d * 2 : e * 5) * 6;
  if (f != 300)
    abort ();
  int g = (-INT_MAX - 1) / 2;
  int h = 0;
  int i = (g * 2 > h * 5 ? g * 2 : h * 5) / -1;
  if (i != 0)
    abort ();
  return 0;
}
