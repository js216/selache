// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr63380_1.c --- gcc.dg/torture/pr63380-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int a = 0, b = 1, c = 0, d = 1, e, f, g, h;
int test_main (void)
{
  e = 1 >> d;
  f = ((31 / (1 > e)) || c) / 2;
  g = b || a;
  h = 31 / g;
  if (!h)
    abort();
  return 0;
  return 0;
}

