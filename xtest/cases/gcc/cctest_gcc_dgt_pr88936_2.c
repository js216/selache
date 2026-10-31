// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr88936_2.c --- gcc.dg/torture/pr88936-2.c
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
  int i = 0;
  if (cnt == 0)
    {
      p = &i;
      bar (1);
      if (i != 1)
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
