// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr23386.c --- gcc.dg/tree-ssa/pr23386.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 8 */

#include <stddef.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

int f[100];
int g[100];
unsigned char
f1 (int a, int b)
{
  size_t ix;
  if (a)
    return 1;
  for (ix = 4; ix--;)
      if (f[ix] != g[ix])
	  return 0;
  return 1;
}

int test_main (void)
{
  if (!f1 (0, 2))
    abort();
  return 0;
}

