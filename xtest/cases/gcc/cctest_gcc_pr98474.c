// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr98474.c --- gcc.c-torture/execute/pr98474.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 16 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/98474 */

typedef unsigned long long T;
#define N (sizeof(long long) * CHAR_BIT / 2)

__attribute__ ((noipa)) void
foo (T *x)
{
  *x += ((T) 1) << (N + 1);
}

int test_main (void)
{
  T a = ((T) 1) << (N + 1);
  T b = a;
  T n;
  foo (&b);
  n = b;
  while (n >= a)
    n -= a;
  if ((int) (n >> N) != 0)
    abort ();
  return 0;
  return 0;
}
