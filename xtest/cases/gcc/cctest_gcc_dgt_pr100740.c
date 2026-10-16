// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100740.c --- gcc.dg/torture/pr100740.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

unsigned a, b;
int test_main (void)
{
  unsigned c = 0;
  for (a = 0; a < 2; a++)
    for (b = 0; b < 2; b++)
      if (++c < a)
	abort ();
  return 0;
  return 0;
}
