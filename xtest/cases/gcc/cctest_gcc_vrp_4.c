// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_vrp_4.c --- gcc.c-torture/execute/vrp-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

extern void exit (int);
extern void abort ();

void test(int x, int y)
{
	int c;

	if (x == 1) abort();
	if (y == 1) abort();

	c = x / y;

	if (c != 1) abort();
}

int test_main (void)
{
	test(2, 2);
	exit (0);
  return 0;
}
