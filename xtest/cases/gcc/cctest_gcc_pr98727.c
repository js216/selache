// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr98727.c --- gcc.c-torture/execute/pr98727.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/98727 */

__attribute__((noipa)) long int
foo (long int x, long int y)
{
  long int z = (unsigned long) x * y;
  if (x != z / y)
    return -1;
  return z;
}

int test_main (void)
{
  if (foo (4, 24) != 96
      || foo (124, 126) != 124L * 126
      || foo (LONG_MAX / 16, 17) != -1)
    abort ();
  return 0;
  return 0;
}
