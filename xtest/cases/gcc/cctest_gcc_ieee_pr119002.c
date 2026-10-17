// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr119002.c --- gcc.c-torture/execute/ieee/pr119002.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 13 */

#include <stdlib.h>

/* PR rtl-optimization/119002 */

__attribute__((noipa)) unsigned int
foo (void *x, float y, float z)
{
  unsigned int a, b;
  float c, d, e;
  c = y;
  d = z;
  a = c < d;
  d = y;
  e = z;
  b = d >= e;
  a |= b;
  return a;
}

int test_main (void)
{
  if (foo ((void *) 0, 0.f, __builtin_nanf ("")))
    abort ();
  return 0;
}
