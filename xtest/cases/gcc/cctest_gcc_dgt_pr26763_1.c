// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr26763_1.c --- gcc.dg/torture/pr26763-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

extern void abort(void);

int try (int *a)
{
  return a + -1 > a;
}

int test_main (void)
{
  int bla[100];

  if (try (bla + 50))
    abort ();

  return 0;
  return 0;
}
