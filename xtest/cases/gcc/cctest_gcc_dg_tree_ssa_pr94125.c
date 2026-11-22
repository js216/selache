// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr94125.c --- gcc.dg/tree-ssa/pr94125.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xdc7 */
/* @sim_err 565 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3" } */

unsigned char b, f;
short d[1][8][1], *g = &d[0][3][0];

void __attribute__((noinline)) foo ()
{
  int k[256] = { 0, 0, 0, 4, 0, 0 };
  for (int c = 252; c >= 0; c--)
    {
      b = f;
      *g = k[c + 3];
      k[c + 1] = 0;
    }
  for (int i = 0; i < 8; i++)
    if (d[0][i][0] != 0)
      abort ();
}

void __attribute__((noinline)) bar ()
{
  int k[256] = { 0, 0, 0, 4, 0, 0 };
  k[255] = 4;
  for (int c = 0; c <=252; c++)
    {
      b = f;
      *g = k[c + 3];
      k[c + 1] = 0;
    }
  for (int i = 0; i < 8; i++)
    if ((i == 3 && d[0][i][0] != 4) || (i != 3 && d[0][i][0] != 0))
      abort ();
}

int test_main (void)
{
  foo ();
  bar ();
  return 0;
}
