// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr94724.c --- gcc.c-torture/execute/pr94724.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 14 */

#include <stdlib.h>

/* PR middle-end/94724 */

short a, b;

int test_main (void)
{
  (0, (0, (a = 0 >= 0, b))) != 53601;
  if (a != 1)
    abort ();
  return 0;
  return 0;
}
