// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr80304.c --- gcc.dg/torture/pr80304.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

int __attribute__((pure,noinline,noclone)) foo (int *p)
{
  return *p * 2;
}

int test_main (void)
{
  int k = 0;
  int i;
#pragma GCC ivdep
  for (k = 0; k < 9;)
    {
      i = 0;
      while (1)
	{
	  k += foo (&i);
	  if (k > 7)
	    break;
	  i++;
	}
    }
  if (k != 12)
    abort ();
  return 0;
  return 0;
}
