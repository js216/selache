// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_ssa_fre_2.c --- gcc.dg/torture/ssa-fre-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int x;
int test_main (void)
{
  int i = 0;
  x = 0;
  if (x)
    {
      for (; i < 10; ++i)
	{
doit:
	  x = i;
	}
    }
  if (!x)
    goto doit;
  if (x != 9)
    abort ();
  return 0;
  return 0;
}
