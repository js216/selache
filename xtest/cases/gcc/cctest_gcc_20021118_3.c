// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021118_3.c --- gcc.c-torture/execute/20021118-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 9 */

extern void abort (void);
extern void exit (int);

int
foo (int x)
{
  if (x == -2 || -x - 100 >= 0)
    abort ();
  return 0;
}
           
int test_main (void)
{
  foo (-3);
  foo (-99);
  exit (0);
}
