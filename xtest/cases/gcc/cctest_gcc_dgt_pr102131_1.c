// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr102131_1.c --- gcc.dg/torture/pr102131-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

int a;
int test_main (void)
{
  unsigned b = 0;
  int c = 1;
  for (; b < 3; b++)
    {
      while (c < b)
	abort ();
      for (a = 0; a < 3; a++)
	c++;
    }
  return 0;
  return 0;
}
