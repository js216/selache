// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71423.c --- gcc.dg/torture/pr71423.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

struct S1
{
  int f1:1;
};

volatile struct S1 b = { 0 };

int test_main (void)
{
  char c = b.f1;
  b.f1 = 1; 

  if (b.f1 > -1 || c)
    abort (); 

  return 0; 
  return 0;
}
