// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67120.c --- gcc.dg/torture/pr67120.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

#include <stdlib.h>

/* { dg-do run } */

volatile int *volatile *a;
static volatile int *volatile **b = &a;

int test_main (void)
{
  volatile int *volatile c;
  *b = &c;

  if (a != &c) 
    abort (); 

  return 0;
  return 0;
}
