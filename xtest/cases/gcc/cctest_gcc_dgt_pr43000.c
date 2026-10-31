// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr43000.c --- gcc.dg/torture/pr43000.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fwrapv" } */

int __attribute__((noinline))
foo (long i, long j)
{
  if (i >= 1)
    if (j > -(long)(((unsigned long)(long)-1)>>1))
      {
        long x;
	j--;
	x = i + j;
	if (x >= 0)
	  return 1;
      }
  return 0;
}
extern void abort (void);
int test_main (void)
{
  if (foo (1, 1) != 1)
    abort ();
  return 0;
}
