// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116915.c --- gcc.dg/torture/pr116915.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5c00e */
/* @sim_err 30148 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

long a, b, *c = &b;
short d, e;
int test_main (void)
{
  int f = 0;
  for (; f != 1; f = (short)(f - 1)) {
    d = -f;
    e = a && e;
    *c = 0 > f;
  }
  if (b != 0)
    abort();
  return 0;
}
