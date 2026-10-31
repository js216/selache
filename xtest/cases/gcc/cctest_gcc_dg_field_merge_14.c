// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_field_merge_14.c --- gcc.dg/field-merge-14.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-ifcombine-details" } */

/* Check that we don't get confused by multiple conversions.  Conceivably, we
   could combine both tests using b, but the current logic won't do that.  */

__attribute__((noipa))
int f(int *a,int *d)
{
  signed char b = *a;
  int c = b;
  *d = c; // This store is important even if otherwise unused
  if (c < 0 && (b&1))
    return 1;
  return 0;
}

int test_main (void)
{
  unsigned char t = 0x81;
  int x = t, y;
  int tt = f(&x, &y);
  if (!tt)
    abort();
  return 0;
}

/* { dg-final { scan-tree-dump-not "optimizing" "ifcombine" } } */
