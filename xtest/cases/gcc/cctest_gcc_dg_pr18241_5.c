// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr18241_5.c --- gcc.dg/pr18241-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O1" } */ 

void abort (void);

int test_main (void)
{
  int a;
  volatile int *b = &a;
  a = 1;
  if (*b != 1)
    abort ();
  return 0;
}
