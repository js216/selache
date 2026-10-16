// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr102131_2.c --- gcc.dg/torture/pr102131-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int a;
int test_main (void)
{
  unsigned b = 0;
  int c = 1;
  for (;b < 3; b++)
    {
      if (c < b)
	abort ();
      c+=3;
    }
  return 0;
  return 0;
}
