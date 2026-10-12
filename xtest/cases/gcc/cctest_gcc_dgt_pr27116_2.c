// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr27116_2.c --- gcc.dg/torture/pr27116-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 11 */

/* { dg-do run } */

extern void abort(void);

int test_main (void)
{
    volatile long int n;
    n = -2;

    if ((-2147483647L - 1L) / (-n) != -1073741824L)
	abort ();
    return 0;
  return 0;
}
