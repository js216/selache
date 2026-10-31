// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr50290.c --- gcc.dg/pr50290.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/50290 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-loop-optimize -fno-tree-vrp -funroll-loops" } */

static int
bar (int t[], int b)
{
  int i;
  for (i = 0; i < b; i++)
    t[i] = i + (i > 0 ? t[i - 1] : 0);
  return t[b - 1];
}

static int
foo (int b)
{
  int x[b];
  return bar (x, b);
}

int test_main (void)
{
  if (foo (6) != 15)
    abort ();
  return 0;
}
