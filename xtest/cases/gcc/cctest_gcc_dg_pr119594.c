// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr119594.c --- gcc.dg/pr119594.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/119594 */
/* { dg-do run } */
/* { dg-options "-Os -fno-dce -fno-tree-dce -fno-tree-dse" } */

int a, b;
static unsigned c = -1;

void
foo (int e)
{
  a = a ^ e;
}

void
bar (long e)
{
  foo (e >> 1);
}

int test_main (void)
{
  int g[2];
  for (int h = 0; h < 2; h++)
    g[h] = -1;
  for (; b; b++)
    ;
  g[1] = 0;
  bar (c);
  if (!a)
    abort ();
  return 0;
}
