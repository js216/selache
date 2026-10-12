// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr37731_2.c --- gcc.dg/torture/pr37731-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort ();

long long xh = 1;

int test_main (void)
{
  long long yh = 0xffffffffll;
  long long z = xh * yh;

  if (z != yh)
    abort ();

  return 0;
  return 0;
}
