// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr108574_1.c --- gcc.dg/torture/pr108574-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 15 */

/* { dg-do run } */

int a = 1, b, c = 2, d;
int test_main (void) {
  if (b)
    goto L2;
 L1:
  {
    int e = c;
    a = 1 % a;
    while (e && 1 <= d)
      ;
    d >= b;
  L2:
    if (1 >= e)
      goto L1;
  }
  return 0;
  return 0;
}
