// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr67830.c --- gcc.dg/pr67830.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/67830 */
/* { dg-do run } */
/* { dg-options "-O2" } */

int a, b, *g, h;
unsigned char c, d;

int test_main (void)
{
  int f, e = -2;
  b = e;
  g = &b;
  h = c = a + 1;
  f = d - h;
  *g &= f;

  if (b != -2)
    abort ();

  return 0;
}
