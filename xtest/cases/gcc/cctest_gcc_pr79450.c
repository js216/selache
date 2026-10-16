// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr79450.c --- gcc.c-torture/execute/pr79450.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/79450 */

unsigned int
foo (unsigned char x, unsigned long long y)
{
  do
    {
      x &= !y;
      x %= 24;
    }
  while (x < y);
  return x + y;
}

int test_main (void)
{
  unsigned int x = foo (1, 0);
  if (x != 1)
    abort ();
  return 0;
  return 0;
}
