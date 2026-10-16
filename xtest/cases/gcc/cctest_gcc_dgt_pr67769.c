// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67769.c --- gcc.dg/torture/pr67769.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

static int
clamp (int x, int lo, int hi)
{
  return (x < lo) ? lo : ((x > hi) ? hi : x);
}

__attribute__ ((noinline))
short
foo (int N)
{
  short value = clamp (N, 0, 16);
  return value;
}

int test_main (void)
{
  if (foo (-5) != 0)
    abort ();
  return 0;
  return 0;
}
