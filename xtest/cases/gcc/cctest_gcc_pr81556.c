// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr81556.c --- gcc.c-torture/execute/pr81556.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 13 */

#include <stdlib.h>

/* PR tree-optimization/81556 */

unsigned long long int b = 0xb82ff73c5c020599ULL;
unsigned long long int c = 0xd4e8188733a29d8eULL;
unsigned long long int d = 2, f = 1, g = 0, h = 0;
unsigned long long int e = 0xf27771784749f32bULL;

__attribute__((noinline, noclone)) void
foo (void)
{
  _Bool a = d > 1;
  g = f % ((d > 1) << 9);
  h = a & (e & (a & b & c));
}

int test_main (void)
{
  foo ();
  if (g != 1 || h != 0)
    abort ();
  return 0;
  return 0;
}
