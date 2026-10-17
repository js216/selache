// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr22429.c --- gcc.c-torture/execute/pr22429.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

extern void abort (void);

#define N	(1 << (sizeof(int) * CHAR_BIT - 2))

int f(int n)
{
  if (-N <= n && n <= N-1)
    return 1;
  return 0;
}

int test_main (void)
{
  if (f (N))
    abort ();
  return 0;
  return 0;
}
