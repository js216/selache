// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr66863.c --- gcc.dg/torture/pr66863.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 10 */

/* { dg-do run } */

int a, b;

int
fn1 (int p1)
{
  if (p1 < -2147483647) 
    return 0;
  else 
    return 1;
}

int
fn2 (int p1, short p2)
{
  return p2 ? p1 % p2 : 0; 
}

int test_main (void)
{
  b = fn2 (fn1 (a), a);
  return 0;
  return 0;
}
