// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr18241_4.c --- gcc.dg/pr18241-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O1" } */ 

void abort (void);

int f(int i1243)
{
  int i[2], *i1 = i;
  i[0] = 1;
  volatile int *i2 = i1;
  i2[1] = 1;
  i1243 = 0;
  return i2[1]+i2[0];
}


int test_main (void)
{
  if( f(100) != 2)
   abort ();
  return 0;
}
