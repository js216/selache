// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr57568.c --- gcc.c-torture/execute/pr57568.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 10 */

/* PR target/57568 */

extern void abort (void);
int a[6][9] = { }, b = 1, *c = &a[3][5];

int test_main (void)
{
  if (b && (*c = *c + *c))
    abort ();
  return 0;
  return 0;
}
