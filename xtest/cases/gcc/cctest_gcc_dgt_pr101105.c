// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101105.c --- gcc.dg/torture/pr101105.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xa0 */
/* @sim_err 13 */

#include <stdlib.h>

/* { dg-do run } */

short a;
int b[5][4] = {2, 2};
int d;
short e(int f) { return f == 0 || a && f == 1 ? 0 : a; }
int test_main (void) {
  int g, h;
  g = 3;
  for (; g >= 0; g--) {
    h = 3;
    for (; h >= 0; h--)
      b[g][h] = b[0][1] && e(1);
  }
  d = b[0][1];
  if (d != 0)
    abort ();
  return 0;
  return 0;
}
