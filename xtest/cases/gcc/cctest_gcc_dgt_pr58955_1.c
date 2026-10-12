// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58955_1.c --- gcc.dg/torture/pr58955-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

int a, b, c, d[4] = { 0, 0, 0, 1 };

int test_main (void)
{
  for (; a < 4; a++)
    {
      int e = d[a];
      for (c = 1; c < 1; c++);
      b = e;
      d[a] = 0;
    }
  if (b != 1)
    abort ();
  return 0;
  return 0;
}
