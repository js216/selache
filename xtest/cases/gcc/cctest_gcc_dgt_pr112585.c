// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr112585.c --- gcc.dg/torture/pr112585.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x138 */
/* @sim_err 50 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-ftree-loop-distribution" } */

static int a[10], b;
char c, *d = &c, e;
int test_main (void)
{
  int f = 0;
  for (; f < 9; f++) {
    a[f] = 1;
    a[f + 1] = e;
    for (b = 0; b < 8; b++)
      *d = 0;
  }
  if (a[2] != 1)
    abort();
  return 0;
}
