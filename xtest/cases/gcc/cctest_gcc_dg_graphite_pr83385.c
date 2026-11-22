// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr83385.c --- gcc.dg/graphite/pr83385.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4e */
/* @sim_err 13 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O1 -floop-nest-optimize" } */

int xc, n1 = 0;
int bx[2];

int test_main (void)
{
  int aj = 1;
  int cs;

  for (cs = aj; cs >= 0; --cs)
    {
      int sq;

      for (sq = 0; sq < 2; ++sq)
	{
	  if (aj != 0)
	    --n1;

	  for (xc = 0; xc < 2; ++xc)
	    bx[xc] = 0;
	}

      --aj;
    }

  if (n1 != -2)
    abort ();
  return 0;
}
