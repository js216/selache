// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78791.c --- gcc.c-torture/execute/pr78791.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/78791 */

__attribute__((used, noinline, noclone)) unsigned long long
foo (unsigned long long x, unsigned long long y, unsigned long long z)
{
  unsigned long long a = x / y;
  unsigned long long b = x % y;
  a |= z;
  b ^= z;
  return a + b;
}

int test_main (void)
{
  if (foo (64, 7, 0) != 10 || foo (28, 3, 2) != 14)
    abort ();
  return 0;
  return 0;
}
