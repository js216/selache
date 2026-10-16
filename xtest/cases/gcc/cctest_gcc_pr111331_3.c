// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111331_3.c --- gcc.c-torture/execute/pr111331-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 12 */

#include <stdlib.h>

int a;
int b;

int test_main (void) {
  int d = b+30;
  {
    int t;
    t = d < 29 ? 29 : ((d > 28) ? 28 : d);
    a = t;
  }
  volatile int t = a;
  if (a != 28)
    abort();
  return 0;
  return 0;
}
