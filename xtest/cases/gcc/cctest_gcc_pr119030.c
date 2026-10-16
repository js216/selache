// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr119030.c --- gcc.c-torture/execute/pr119030.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/119030 */

static inline unsigned
foo (long long x)
{
  return x & 0x8000;
}

static inline long long
bar (long long x)
{
  if (foo (x))
    return -1000L;
  else
    return x >> 16;
}

long long x = -0x20000LL;

int test_main (void)
{
  if (bar (x) >= 0)
    abort ();
  return 0;
  return 0;
}
