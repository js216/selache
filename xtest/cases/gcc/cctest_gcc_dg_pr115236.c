// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr115236.c --- gcc.dg/pr115236.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fno-tree-fre" } */

int a, *b = &a;
int test_main (void)
{
  int *c, *volatile *d = &c;
  *d = b;
  if (c != &a)
    abort();
  return 0;
}
