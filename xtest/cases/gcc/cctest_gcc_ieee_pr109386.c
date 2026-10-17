// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr109386.c --- gcc.c-torture/execute/ieee/pr109386.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 15 */

#include <stdlib.h>
#include <math.h>

/* PR tree-optimization/109386 */

static inline float
foo (float x, float y)
{
  float u = fabsf (x);
  float v = fabsf (y);
  if (!(u >= v))
    {
      if (__builtin_isinf (v)) return v;
      if (__builtin_isinf (u)) return u;
    }
  return 42.0f;
}

int test_main (void)
{
  if (!__builtin_isinf (foo (__builtin_inff (), __builtin_nanf (""))))
    abort ();
  return 0;
}
