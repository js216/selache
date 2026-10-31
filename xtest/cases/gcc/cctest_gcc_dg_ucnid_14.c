// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ucnid_14.c --- gcc.dg/ucnid-14.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* Test miscellaneous uses of UCNs in identifiers compile and run OK,
   with debug info enabled.  */
/* { dg-do run } */
/* { dg-options "-std=c99 -g" } */

extern void abort (void);
extern void exit (int);

int test_main (void)
{
  struct \u00C0 { int \u00C1; } x;
  struct \u00C0 *y = &x;
  y->\u00C1 = 1;
  if (x.\U000000C1 != 1)
    abort ();
  goto \u00ff;
 \u00ff: ;
  enum e { \u00C2 = 4 };
  if (\u00C2 != 4)
    abort ();
  exit (0);
}
