// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr85582_1.c --- gcc.c-torture/execute/pr85582-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x39 */
/* @sim_err 11 */

/* PR target/85582 */

int a, b, d = 2, e;
long long c = 1;

int test_main (void)
{
  int g = 6;
L1:
  e = d;
  if (a)
    goto L1;
  g--;
  int i = c >> ~(~e | ~g);
L2:
  c = (b % c) * i;
  if (!e)
    goto L2;
  return 0;
  return 0;
}
