// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_graphite_pr83255.c --- gcc.dg/graphite/pr83255.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4a */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -floop-nest-optimize -fno-tree-scev-cprop -fdump-tree-graphite-details" } */

int rx, in;

int test_main (void)
{
  const int tj = 3;
  int as[tj];
  static int l4;

  while (l4 < 1)
    {
      for (rx = 0; rx < tj; ++rx)
	{
	  for (in = 0; in < tj; ++in)
	    as[in] = 1;
	  as[rx] = 0;
	}
      ++l4;
    }

  if (as[tj - 1] != 0)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump "loop nest optimized" "graphite" } } */
