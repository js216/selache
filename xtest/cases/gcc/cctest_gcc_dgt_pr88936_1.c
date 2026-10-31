// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr88936_1.c --- gcc.dg/torture/pr88936-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fipa-pta" } */

static long bug (long depth, long * v)
{
  if (depth == 0)
    {
      *v = 0;
      return 1;
    }

  long r = 1;
  long val = bug(depth - 1, &r);
  return 2 * r + val;
}

static long ff (long depth)
{
  return bug(depth, (long*)0);
}

int test_main (void)
{
  if (ff(1) != 1)
    abort ();
  return 0;
}
