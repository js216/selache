// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr80501.c --- gcc.c-torture/execute/pr80501.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 12 */

#include <limits.h>

#include <stdlib.h>

/* PR rtl-optimization/80501 */

signed char v = 0;

static signed char
foo (int x, int y)
{
  return x << y;
}

__attribute__((noinline, noclone)) int
bar (void)
{
  return foo (v >= 0, CHAR_BIT - 1) >= 1;
}

int test_main (void)
{
  if (sizeof (int) > sizeof (char) && bar () != 0)
    abort ();
  return 0;
  return 0;
}
