// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_field_merge_26.c --- gcc.dg/field-merge-26.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O1 -fno-tree-ccp -fno-tree-copy-prop -fno-tree-forwprop -fno-tree-fre" } */

/* PR tree-optimization/118805 */

/* Test that ifcombine doesn't get confused by tests for the sign bit of
   extended values that would normally be folded before.  */

unsigned char a = 255;
int b;
int test_main (void)
{
  int c = 0;
  if (c > a && a >= 255)
    abort ();
  if (c <= a && a == 254)
    abort ();
  if (a < c || a != 255)
    abort ();
  return 0;
}
