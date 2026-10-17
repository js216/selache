// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr70429.c --- gcc.c-torture/execute/pr70429.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR rtl-optimization/70429 */

__attribute__((noinline, noclone)) int
foo (int a)
{
  return (int) (0x14ff6e2207db5d1fLL >> a) >> 4;
}

int test_main (void)
{
  if (sizeof (int) != 4 || sizeof (long long) != 8 || CHAR_BIT != 8)
    return 0;
  if (foo (1) != 0x3edae8 || foo (2) != -132158092)
    abort ();
  return 0;
  return 0;
}
