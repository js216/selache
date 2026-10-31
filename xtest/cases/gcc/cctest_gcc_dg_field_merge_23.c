// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_field_merge_23.c --- gcc.dg/field-merge-23.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O" } */

/* PR tree-optimization/118514 */

/* Check that we don't pull optimized references that could trap out of
   loops.  */

int a, c = 1;
unsigned char b[1], d;
int test_main (void)
{
  while (a || !c) {
    signed char e = b[1000000000];
    d = e < 0 || b[1000000000] > 1;
    if (d)
      abort ();
  }
  return 0;
}
