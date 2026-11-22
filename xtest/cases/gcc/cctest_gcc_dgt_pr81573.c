// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr81573.c --- gcc.dg/torture/pr81573.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xa1 */
/* @sim_err 26 */

/* { dg-do run } */

int a = 1, *c = &a, d;
signed char b;

int test_main (void)
{
  for (; b > -27; b--)
    {
      *c ^= b;
      *c ^= 1;
    }
  while (a > 1)
    ;
  return 0; 
  return 0;
}
