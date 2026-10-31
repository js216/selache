// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116420.c --- gcc.dg/torture/pr116420.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-forward-propagate -fno-tree-ch" } */
int a, d, e;
signed char b = -1, c, f;
int test_main (void)
{
  int g;
  for (; d < 1; d++) {
    g = b;
    for (; c; c = g)
      ;
  }
  f = g;
  for (; e < 1; e++)
    if (g >= a)
      abort();
  return 0;
}
