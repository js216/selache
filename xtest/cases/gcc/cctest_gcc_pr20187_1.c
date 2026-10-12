// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr20187_1.c --- gcc.c-torture/execute/pr20187-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

int a = 0x101;
int b = 0x100;

int
test (void)
{
  return (((unsigned char) (unsigned long long) ((a ? a : 1) & (a * b)))
	  ? 0 : 1);
}

int test_main (void)
{
  return 1 - test ();
  return 0;
}
