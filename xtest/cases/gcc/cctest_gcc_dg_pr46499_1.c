// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr46499_1.c --- gcc.dg/pr46499-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

/* PR middle-end/46499 */
/* { dg-do run } */
/* { dg-options "-O -fno-omit-frame-pointer -fno-tree-ccp -fno-tree-dominator-opts -finline-small-functions" } */

extern void abort (void);

int count = 0;

int
foo (void)
{
  count++;
  return 0;
}

int
bar (void)
{
  count++;
  return 0;
}

int test_main (void)
{
  if ((foo () == 1) & (bar () == 1))
    abort ();
  if (count != 2)
    abort ();
  return 0;
}
