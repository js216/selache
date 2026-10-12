// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58626.c --- gcc.dg/torture/pr58626.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x32 */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

int a[8][6] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 };
int b;

int test_main (void)
{
  for (b = 0; b <= 1; b++) {
      a[1][3] = 0;
      int c;
      for (c = 0; c <= 1; c++) {
	  a[c + 1][b] = a[c + 2][b];
      }
  }
  if (a[1][1] != 1)
    abort ();
  return 0;
  return 0;
}
