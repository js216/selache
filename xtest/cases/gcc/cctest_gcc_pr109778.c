// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr109778.c --- gcc.c-torture/execute/pr109778.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/109778 */

int a, b, c, d, *e = &c;

static inline unsigned
foo (unsigned char x)
{
  x = 1 | x << 1;
  x = x >> 4 | x << 4;
  return x;
}

static inline void
bar (unsigned x)
{
  *e = 8 > foo (x + 86) - 86;
}

int test_main (void)
{
  d = a && b;
  bar (d + 4);
  if (c != 1)
    abort ();
  return 0;
}
