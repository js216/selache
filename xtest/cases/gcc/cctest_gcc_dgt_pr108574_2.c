// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr108574_2.c --- gcc.dg/torture/pr108574-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x47 */
/* @sim_err 12 */

/* { dg-do run } */

int a, b, c, d, e, f, g = -1, h;
void l() {
  if (!e)
    goto i;
  for (; g; g++) {
    b = ~d;
    int j = 0, k = 1;
    if (k && (b || f))
      j = b;
  i:
    a = ~j;
  }
}
int test_main (void) {
  h = 3;
  for (; h; h--) {
    e = 1;
    int m = ~a, n = 1 % m;
    c = n;
    l();
  }
  return 0;
  return 0;
}
