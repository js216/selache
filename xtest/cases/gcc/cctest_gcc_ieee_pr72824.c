// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr72824.c --- gcc.c-torture/execute/ieee/pr72824.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/72824 */

static inline void
foo (float *x, float value)
{
  int i;
  for (i = 0; i < 32; ++i)
    x[i] = value;
}

int test_main (void)
{
  float x[32];
  foo (x, -0.f);
  if (__builtin_copysignf (1.0, x[3]) != -1.0f)
    abort ();
  return 0;
  return 0;
}
