// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr66375.c --- gcc.dg/torture/pr66375.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 11 */

/* { dg-do run } */

int a;
extern void abort (void);
int test_main (void)
{
  int c = 0;
  for (; a < 13; ++a)
    c = (signed char)c - 11;
  if (c != 113)
    abort ();
  return 0;
  return 0;
}
