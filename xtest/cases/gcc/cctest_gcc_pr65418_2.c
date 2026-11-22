// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr65418_2.c --- gcc.c-torture/execute/pr65418-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d7 */
/* @sim_err 117 */

#include <stdlib.h>

/* PR tree-optimization/65418 */

__attribute__((noinline, noclone)) int
foo (int x)
{
  if (x == -216 || x == -211 || x == -218 || x == -205 || x == -223)
     return 1;
  return 0;
}

int test_main (void)
{
  volatile int i;
  for (i = -230; i < -200; i++)
    if (foo (i) != (i == -216 || i == -211 || i == -218 || i == -205 || i == -223))
      abort ();
  return 0;
  return 0;
}
