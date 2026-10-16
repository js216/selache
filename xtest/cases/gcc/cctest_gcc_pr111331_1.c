// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111331_1.c --- gcc.c-torture/execute/pr111331-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 13 */

#include <stdlib.h>

int a;
int b;
int c(int d, int e, int f) {
  if (d < e)
    return e;
  if (d > f)
    return f;
  return d;
}
int test_main (void) {
  int g = -1;
  a = c(b + 30, 29, g + 29);
  volatile int t = a;
  if (t != 28)
    abort();
  return 0;
  return 0;
}
