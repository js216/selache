// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20040331_1.c --- gcc.dg/20040331-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fwrapv" } */

extern void abort (void);
extern void exit (int);

int test_main (void)
{
  struct { int count: 2; } s = { -2 };
  while (s.count-- != -2)
    abort ();
  exit (0);
}
