// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr118174.c --- gcc.dg/torture/pr118174.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18c */
/* @sim_err 32 */

#include <stdlib.h>

/* { dg-do run } */

int __attribute__((noipa))
foo (signed char *p1, signed char *p2)
{
  int sum = 0;
  for (int i = 0; i < 32; i++)
    sum += abs (p1[i] - p2[i]);
  return sum;
}

int test_main (void)
{
  signed char a[32], b[32];
  for (int i = 0; i < 32; ++i)
    {
      a[i] = i;
      b[i] = 16 - i;
    }
  if (foo (a, b) != 624)
    abort ();
  return 0;
  return 0;
}
