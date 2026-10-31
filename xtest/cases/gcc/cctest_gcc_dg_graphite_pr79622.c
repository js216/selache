// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr79622.c --- gcc.dg/graphite/pr79622.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -floop-nest-optimize" } */

int bf;

int test_main (void)
{
  int dc[5];

  for (bf = 0; bf < 2; ++bf)
    {
      int l9, g5 = -1;

      for (l9 = 0; l9 < 5; ++l9)
	{
	  dc[l9] = g5;
	  g5 = (dc[l9] > 0);
	}
    }

  if (dc[0] != -1)
    abort ();

  return 0;
}
