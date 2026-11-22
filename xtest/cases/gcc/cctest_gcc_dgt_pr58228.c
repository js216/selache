// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58228.c --- gcc.dg/torture/pr58228.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x88 */
/* @sim_err 22 */

/* { dg-do run } */

extern void abort (void);
int a[8][8] = {{1}};
int b, c, d, e;

int test_main (void)
{
  for (c = 0; c < 8; c++)
    for (b = 0; b < 2; b++)
      a[b + 4][c] = a[c][0];
  if (a[4][4] != 1)
    abort ();
  return 0;
  return 0;
}
