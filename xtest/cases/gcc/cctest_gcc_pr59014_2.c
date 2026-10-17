// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59014_2.c --- gcc.c-torture/execute/pr59014-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/59014 */

__attribute__((noinline, noclone)) long long int
foo (long long int x, long long int y)
{
  if (((int) x | (int) y) != 0)
    return 6;
  return x + y;
}

int test_main (void)
{
  if (sizeof (long long) == sizeof (int))
    return 0;
  int shift_half = sizeof (int) * CHAR_BIT / 2;
  long long int x = (3LL << shift_half) << shift_half;
  long long int y = (5LL << shift_half) << shift_half;
  long long int z = foo (x, y);
  if (z != ((8LL << shift_half) << shift_half))
    abort ();
  return 0;
  return 0;
}
