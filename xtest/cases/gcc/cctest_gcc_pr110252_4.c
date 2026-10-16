// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110252_4.c --- gcc.c-torture/execute/pr110252-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 16 */

#include <stdlib.h>

int a, b = 2, c = 2;
int test_main (void) {
  b = ~(1 % (a ^ (b - (1 && c) || c & b)));
  if (b < -1)
    abort();
  return 0;
  return 0;
}
