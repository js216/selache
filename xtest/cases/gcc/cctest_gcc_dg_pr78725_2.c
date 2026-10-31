// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr78725_2.c --- gcc.dg/pr78725-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fsplit-loops" } */

int a, b, c;

int test_main (void)
{
  int d;
  for (; c < 1; c++)
    for (d = 0; d < 3; d++)
      for (b = 0; b < 1; b++)
	if (c >= d)
	  a = 1;

  if (a != 1)
    abort ();

  return 0;
}
