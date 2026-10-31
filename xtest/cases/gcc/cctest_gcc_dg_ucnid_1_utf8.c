// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ucnid_1_utf8.c --- gcc.dg/ucnid-1-utf8.c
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
  int À = 1;
  int Á = 2;
  int Â = 3;
  int whÿ = 4;
  int aÄbсδe = 5;
  
  if (À != 1)
    abort ();
  if (Á != 2)
    abort ();
  if (Â != 3)
    abort ();
  if (whÿ != 4)
    abort ();
  if (aÄbсδe != 5)
    abort ();
  
  return 0;
}
