// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111331_2.c --- gcc.c-torture/execute/pr111331-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 14 */

#include <stdlib.h>

int a;
int b;

int test_main (void) {
  int d = b+30;
  {
        int t;
        if (d < 29)
          t =  29;
        else
          t = (d > 28) ? 28 : d;
    a = t;
  }
  volatile int t = a;
  if (a != 28)
    abort();
  return 0;
  return 0;
}
