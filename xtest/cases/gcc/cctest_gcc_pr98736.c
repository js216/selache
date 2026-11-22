// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr98736.c --- gcc.c-torture/execute/pr98736.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a52 */
/* @sim_err 1079 */

#include <stdlib.h>

/* PR tree-optimization/98736 */

int a[6];
char b, c;
int test_main (void) {
  int d[4] = {0, 0, 0, 0};
  for (c = 0; c <= 5; c++) {
    for (b = 2; b != 0; b++)
      a[c] = 8;
    a[c] = d[3];
  }
  if (a[0] != 0)
    abort();
  return 0;
}
