// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr33434_1.c --- gcc.dg/pr33434-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/33434 */
/* { dg-do run } */
/* { dg-options "-O2" } */

int k;

void f1 (int a, int b)
{
  a = 1;
  b = 1;
  if (a)
    while (b --)
      k = 1;
  else
    if (b != 1)
      abort ();
}

int test_main (void)
{
  f1 (1, 1);
  if (k != 1)
    abort ();
  return 0;
}
