// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78617.c --- gcc.c-torture/execute/pr78617.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 16 */

#include <stdlib.h>

int a = 0;
int d = 1;
int f = 1;

int fn1() {
  return a || 1 >> a;
}

int fn2(int p1, int p2) {
  return p2 >= 2 ? p1 : p1 >> 1;
}

int fn3(int p1) {
  return d ^ p1;
}

int fn4(int p1, int p2) {
  return fn3(!d > fn2((f = fn1() - 1000) || p2, p1));
}

int test_main (void) {
  if (fn4(0, 0) != 1)
    abort ();
  return 0;
  return 0;
}
