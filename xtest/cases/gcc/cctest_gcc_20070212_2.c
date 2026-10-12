// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20070212_2.c --- gcc.c-torture/execute/20070212-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 14 */

int f(int k, int i1, int j1)
{
  int *f1;
  if(k)
   f1 = &i1;
  else
   f1 = &j1;
  i1 = 0;
  return *f1;
}

extern void abort (void);

int test_main (void)
{
  if (f(1, 1, 2) != 0)
    abort ();
  return 0;
  return 0;
}
