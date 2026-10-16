// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr118623.c --- gcc.c-torture/execute/pr118623.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/118623 */

static int
foo (int x, int y)
{
  int a = 1 << x;
  if (y & a)
    return 0;
  return 5;
}

__attribute__((noipa)) void
bar (int x)
{
  if (((foo (x - 50, x) + x + x) & 1) == 0)
    abort ();
}

int test_main (void)
{
  bar (63);
  return 0;
}
