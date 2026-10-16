// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59101.c --- gcc.c-torture/execute/pr59101.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/59101 */

__attribute__((noinline, noclone)) int
foo (int a)
{
  return (~a & 4102790424LL) > 0 | 6;
}

int test_main (void)
{
  if (foo (0) != 7)
    abort ();
  return 0;
  return 0;
}
