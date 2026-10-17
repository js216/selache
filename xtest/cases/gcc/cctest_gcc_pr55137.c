// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr55137.c --- gcc.c-torture/execute/pr55137.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

/* PR c++/55137 */

extern void abort (void);

int
foo (unsigned int x)
{
  return ((int) (x + 1U) + 1) < (int) x;
}

int
bar (unsigned int x)
{
  return (int) (x + 1U) + 1;
}

int
baz (unsigned int x)
{
  return x + 1U;
}

int test_main (void)
{
  if (foo (INT_MAX) != (bar (INT_MAX) < INT_MAX)
      || foo (INT_MAX) != ((int) baz (INT_MAX) + 1 < INT_MAX))
    abort ();
  return 0;
  return 0;
}
