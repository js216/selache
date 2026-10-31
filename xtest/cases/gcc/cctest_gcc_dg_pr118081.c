// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr118081.c --- gcc.dg/pr118081.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/118081 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-vrp -fno-expensive-optimizations" } */

int a, b;

int
foo (int f)
{
  return f ? f || 0 : f;
}

void
bar (void)
{
  b = a ? a : 1;
  int i = foo (1 ^ b);
  signed char h = i - 8;
  if (h)
    return;
  abort ();
}

int test_main (void)
{
  bar ();
  return 0;
}
