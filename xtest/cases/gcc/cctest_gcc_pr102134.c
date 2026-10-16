// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr102134.c --- gcc.c-torture/execute/pr102134.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 14 */

#include <stdlib.h>

/* PR tree-optimization/102134 */

typedef unsigned long long u64;

u64 g;

void
foo (u64 a, u64 b, u64 c, u64 *r)
{
  b *= b;
  u64 x = a && ((b >> (c & 63)) | ((b << (c & 63)) & g));
  *r = x + a;
}

int test_main (void)
{
  u64 x;
  foo (1, 3000, 0, &x);
  if (x != 2)
    abort ();
  return 0;
  return 0;
}
