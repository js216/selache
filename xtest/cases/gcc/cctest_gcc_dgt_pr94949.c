// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr94949.c --- gcc.dg/torture/pr94949.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x103 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fallow-store-data-races" } */

static int x = 1;
static volatile int y = -1;
int test_main (void)
{
  for (int i = 0; i < 128; ++i)
    {
      if (i == y)
	x = i;
    }
  if (x != 1)
    abort ();
  return 0;
}
