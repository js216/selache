// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr11864_1.c --- gcc.dg/pr11864-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* PR optimization/11864
 * Reporter: Kazumoto Kojima <kkojima@gcc.gnu.org>
 * Summary: [3.3/3.4 regression] miscompiles zero extension and test
 * Description:
 * gcc-3.3/3.4 -O2 for sh target may miscompile the combination of zero extension
 * and test if it's zero.
 *
 * Testcase tweaked by dank@kegel.com.  Not marked as xfail because it's a regression.
 */
/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort(void);

int val = 0xff00;

int f(void)
{
	return val;
}

unsigned char a[1];

void foo(void)
{
	a[0] = f() & 255;

	if (!a[0])
		a[0] = f() & 255;

	if (!a[0])
		a[0] = 1 + (f() & 127);
}

int test_main (void)
{
	foo();
	if (!a[0])
		abort();

	return 0;
}
