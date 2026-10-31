// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr67028.c --- gcc.dg/pr67028.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3" } */

short c = 0;

int __attribute__ ((noinline)) f(void)
{
	int d = 5;
	signed char e = (c != 1) * -2;
	int a = (unsigned short)e > d;

	return a;
}

int test_main (void)
{
	if (!f())
		abort();

	return 0;
}
