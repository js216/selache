// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58223.c --- gcc.dg/torture/pr58223.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);
int a[2], b;

int test_main (void)
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
    }
  if (a[0] != 1)
    abort ();
  return 0;
  return 0;
}
