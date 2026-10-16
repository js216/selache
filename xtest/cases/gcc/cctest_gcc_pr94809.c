// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr94809.c --- gcc.c-torture/execute/pr94809.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/94809 */

int test_main (void)
{
  int a = 0;
  unsigned long long one = 1;
  ((-1ULL / one) < a++, one);
  if (a != 1)
    abort ();
  return 0;
  return 0;
}
