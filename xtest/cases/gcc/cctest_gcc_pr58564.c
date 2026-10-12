// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58564.c --- gcc.c-torture/execute/pr58564.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 15 */

/* PR middle-end/58564 */

extern void abort (void);
int a, b;
short *c, **d = &c;

int test_main (void)
{
  b = (0, 0 > ((&c == d) & (1 && (a ^ 1)))) | 0U;
  if (b != 0)
    abort ();
  return 0;
  return 0;
}
