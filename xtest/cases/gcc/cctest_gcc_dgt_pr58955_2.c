// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58955_2.c --- gcc.dg/torture/pr58955-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 12 */

/* { dg-do run } */

extern void abort (void);

int a, b[10];

int test_main (void)
{
  for (; a < 2; a++)
    {
      b[a] = 1;
      b[a + 1] = 0;
    }
  if (b[1] != 1)
    abort ();
  return 0;
  return 0;
}
