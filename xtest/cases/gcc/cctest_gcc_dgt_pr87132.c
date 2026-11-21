// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr87132.c --- gcc.dg/torture/pr87132.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x139 */
/* @sim_err 26 */

/* { dg-do run } */

extern void abort (void);
int c, d;
int test_main (void)
{
  int e[] = {4, 4, 4, 4, 4, 4, 4, 4, 4};
  d = 8;
  for (; d; d--)
    for (int a = 0; a <= 8; a++)
      {
	c = e[1];
	e[d] = 0;
      }
  if (c != 0)
    abort ();
  return 0;
  return 0;
}
