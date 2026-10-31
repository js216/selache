// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20040309_1.c --- gcc.dg/20040309-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

/* Test integer mod on ia64.  There was a bug in the inline integer
   division code. */

/* { dg-do run } */
/* { dg-options "-minline-int-divide-max-throughput" { target ia64-*-* } } */

extern void abort (void);

volatile int i = 10;
volatile int j = 10;

int test_main (void)
{
        int k = i % j;
        if (k != 0) abort();
	return 0;
}
