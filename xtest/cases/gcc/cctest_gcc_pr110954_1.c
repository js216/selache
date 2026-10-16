// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110954_1.c --- gcc.c-torture/execute/pr110954-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

#define comparison (f < 0)
int test_main (void) {
  int f = 0;
  int d = comparison | !comparison;
  if (d != 1)
    abort();
  return 0;
  return 0;
}

