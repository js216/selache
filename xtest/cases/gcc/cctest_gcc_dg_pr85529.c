// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr85529.c --- gcc.dg/pr85529.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/85529 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-ssa-phiopt" } */

__attribute__((noinline, noclone)) int
foo (int x)
{
  x &= 31;
  x -= 25;
  x *= 2;
  if (x < 0)
    return 1;
  int y = x >> 2;
  if (x >= y)
    return 1;
  return 0;
}

int test_main (void)
{
  int i;
  for (i = 0; i < 63; i++)
    if (foo (i) != 1)
      abort ();
  return 0;
}
