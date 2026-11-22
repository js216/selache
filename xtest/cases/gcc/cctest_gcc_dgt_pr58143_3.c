// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58143_3.c --- gcc.dg/torture/pr58143-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xa1 */
/* @sim_err 26 */

#include <limits.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-overflow" } */

int a, b, c, d, e;

int test_main (void)
{
  for (b = 4; b > -30; b--)
    for (; c;)
      for (;;)
	{
	  e = a > INT_MAX - b;
	  if (d)
	    break;
	}
  return 0;
}
