// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67953.c --- gcc.dg/torture/pr67953.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/67953 */
/* { dg-do run } */

unsigned int
fn1 (signed int a)
{
  return (unsigned int) a - ((a / 3) * 3);
}

unsigned int
fn2 (signed int a)
{
  return a - ((a / 3) * 3);
}

unsigned int
fn3 (int a)
{
  return a - (unsigned) ((a / 3) * 3);
}

signed int
fn4 (int a)
{
  return (unsigned) a - (unsigned) ((a / 3) * 3);
}

int test_main (void)
{
  if (fn1 (-5) != -2
      || fn2 (-5) != -2
      || fn3 (-5) != -2
      || fn4 (-5) != -2)
    abort ();
  return 0;
}
