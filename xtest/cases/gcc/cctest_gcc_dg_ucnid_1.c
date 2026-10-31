// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ucnid_1.c --- gcc.dg/ucnid-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-std=c99 -g" } */
void abort (void);

int test_main (void)
{
  int \u00C0 = 1;
  int \u00C1 = 2;
  int \U000000C2 = 3;
  int wh\u00ff = 4;
  int a\u00c4b\u0441\U000003b4e = 5;
  
  if (\u00C0 != 1)
    abort ();
  if (\u00c1 != 2)
    abort ();
  if (\u00C2 != 3)
    abort ();
  if (wh\u00ff != 4)
    abort ();
  if (a\u00c4b\u0441\U000003b4e != 5)
    abort ();
  
  return 0;
}
