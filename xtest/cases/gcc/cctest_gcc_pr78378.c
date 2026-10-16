// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78378.c --- gcc.c-torture/execute/pr78378.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/78378 */

unsigned long long __attribute__ ((noinline, noclone))
foo (unsigned long long x)
{
  x <<= 41;
  x /= 232;
  return 1 + (unsigned short) x;
}

int test_main (void)
{
  unsigned long long x = foo (1);
  if (x != 0x2c24)
    abort();
  return 0;
  return 0;
}
