// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr85284.c --- gcc.dg/torture/pr85284.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xca */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

static int p[48], v;

int test_main (void)
{
  p[32] = 1;
  for (int i = 48; i--;)
    {
      if (!p[i])
	continue;
      if ((i & 7) > 2)
	break;
      v = i & 1;
    }
  if (v != 0)
    abort ();
  return 0;
  return 0;
}
