// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr77309.c --- gcc.dg/torture/pr77309.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

int a, b;

int test_main (void)
{
  long c = 1 % (2 ^ b);
  c = -c & ~(~(b ^ ~b) || a);

  if (c >= 0)
    abort ();

  return 0;
  return 0;
}
