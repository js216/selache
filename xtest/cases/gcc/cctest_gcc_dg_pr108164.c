// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr108164.c --- gcc.dg/pr108164.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14059 */
/* @sim_err 13122 */

/* { dg-do run } */
/* { dg-options "-O3 -fno-tree-dce" } */

int a, b, c;
int test_main (void)
{
  int e = -1;
  short f = -1;
  for (; c < 1; c++)
    while (f >= e)
      f++;
  for (; a < 2; a++) {
    short g = ~(~b | ~f);
    int h = -g;
    int i = (3 / ~h) / ~b;
    b = i;
  }
  return 0;
}
