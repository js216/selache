// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr78721.c --- gcc.dg/pr78721.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

int a, b, c;

int fn1 (char e, char f)
{
  return !f || (e && f == 1);
}

void fn2 (char e)
{
  while (b)
    e = 0;
  a = 128;
  c = fn1 (e, a == e);
}

int test_main (void)
{
  fn2 (0);
  return 0;
}
