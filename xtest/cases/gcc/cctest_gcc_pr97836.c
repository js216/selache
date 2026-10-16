// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr97836.c --- gcc.c-torture/execute/pr97836.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 14 */

#include <stdlib.h>

int a;

int b(int c) { return 0; }

static int *d(int *e) {
  if (a) {
    a = a && b(*e);
  }
  return e;
}

int test_main (void) {
  int f;
  if (d(&f) != &f)
    abort();
  return 0;
  return 0;
}
