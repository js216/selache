// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr88936_3.c --- gcc.dg/torture/pr88936-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fipa-pta" } */

static int *p;
void bar(int cnt)
{
  if (cnt == 0)
    {
      p = &cnt;
      bar (1);
      if (cnt != 1)
	abort ();
    }
  else if (cnt == 1)
    *p = 1;
}
int test_main (void)
{
  bar (0);
  return 0;
}
