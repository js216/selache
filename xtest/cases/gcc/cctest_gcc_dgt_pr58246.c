// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58246.c --- gcc.dg/torture/pr58246.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 9 */

/* { dg-do run } */

extern void abort (void);

int a, b; 

int test_main (void)
{
  int t[2] = {1,1};

  for (a = 0; a < 2; a++)
    {
      b ^= t[a];
      t[a] = t[1] = 0;
    }

  if (b != 1)
    abort ();

  return 0;
  return 0;
}
