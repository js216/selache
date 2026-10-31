// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_doloop_2.c --- gcc.dg/doloop-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */
extern void abort (void);
unsigned global_iters;

void bi_reverse(int len)
{
    do {
	global_iters++;
    } while (--len > 0);
}

int test_main (void)
{
  bi_reverse(5);
  if (global_iters != 5)
    abort ();
  return 0;
}
