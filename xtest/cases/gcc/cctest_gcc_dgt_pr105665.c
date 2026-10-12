// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr105665.c --- gcc.dg/torture/pr105665.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 15 */

/* { dg-do run } */

int a, b, c[1], d[2], *e = c;
int test_main (void) {
  int f = 0;
  for (; b < 2; b++) {
    int g;
    if (f)
      g++, b = 40;
    a = d[b * b];
    for (f = 0; f < 3; f++) {
      if (e)
        break;
      g--;
      if (a)
        a = g;
    }
  }
  return 0;
  return 0;
}
