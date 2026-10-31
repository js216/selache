// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr18921_1.c --- gcc.dg/pr18921-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* PR middle-end/18921 */
/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);

int foo (int k)
{
  unsigned char j = 0;
  (k ? 0 : j++) == -1;
  return j;
}

int test_main (void)
{
  if (!foo (0))
    abort ();
  return 0;
}

