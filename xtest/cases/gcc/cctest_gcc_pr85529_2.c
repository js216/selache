// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr85529_2.c --- gcc.c-torture/execute/pr85529-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/85529 */

__attribute__((noipa)) int
foo (int x)
{
  x &= 63;
  x -= 50;
  x |= 1;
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
  return 0;
}
