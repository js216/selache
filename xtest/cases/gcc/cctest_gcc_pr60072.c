// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr60072.c --- gcc.c-torture/execute/pr60072.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 12 */

/* PR target/60072 */

int c = 1;

__attribute__ ((optimize (1)))
static int *foo (int *p)
{
  return p;
}

int test_main (void)
{
  *foo (&c) = 2;
  return c - 2;
  return 0;
}
