// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59651.c --- gcc.dg/torture/pr59651.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 11 */

/* PR tree-optimization/59561 */
/* { dg-do run } */

extern void abort (void);
int a[] = { 0, 0, 0, 0, 0, 0, 0, 6 };

int b;
int test_main (void)
{
  for (;;)
    {
      for (b = 7; b; --b)
	a[b] = a[7] > 1;
      break;
    }
  if (a[1] != 0)
    abort ();
  return 0;
  return 0;
}
