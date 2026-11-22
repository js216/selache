// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr82574.c --- gcc.dg/tree-ssa/pr82574.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b02c */
/* @sim_err 28188 */

#include <stdlib.h>

/* { dg-do run { target size32plus } } */
/* { dg-options "-O3" } */

unsigned char a, b, c, d[200][200];

void abort (void);

int test_main (void)
{
  for (; a < 200; a++)
    for (b = 0; b < 200; b++)
      if (c)
	d[a][b] = 1;

  if ((c && d[0][0] != 1) || (!c && d[0][0] != 0))
    abort ();

  return 0;
}
