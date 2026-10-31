// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr115701.c --- gcc.dg/torture/pr115701.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* IPA PTA disables local PTA recompute after IPA.  */
/* { dg-additional-options "-fipa-pta" } */

int a, c, d;
static int b;
int test_main (void)
{
  int *e = &a, **f = &e;
  while (1) {
    int **g, ***h = &f;
    if (c)
      *g = e;
    else if (!b)
      break;
    *e = **g;
    e = &d;
  }
  if (e != &a)
    abort();
  return 0;
}
