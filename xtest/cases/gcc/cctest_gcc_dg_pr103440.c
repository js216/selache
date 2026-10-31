// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr103440.c --- gcc.dg/pr103440.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-Os" } */
/* { dg-timeout 10 } */

int a, b, c, d, e;
int test_main (void)
{
  int f = 2, g = 1, h = -3;
L1:
  c = b ^ 1;
  if (!f)
    goto L3;
  if (d)
    g = e;
  f = h;
  if (!c)
    goto L1;
L2:
  if (g)
    a = 0;
L3:
  if (d == g)
    goto L2;
  return 0;
}
