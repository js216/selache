// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr57083.c --- gcc.dg/torture/pr57083.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 9 */

/* PR tree-optimization/57083 */
/* { dg-do run { target int32plus } } */

extern void abort (void);
short x = 1;
int y = 0;

int test_main (void)
{
  unsigned t = (0x7fff8001U - x) << (y == 0);
  if (t != 0xffff0000U)
    abort ();
  return 0;
  return 0;
}
