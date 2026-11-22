// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59058.c --- gcc.dg/torture/pr59058.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30011 */
/* @sim_err 31460 */

/* { dg-do run } */

extern void abort (void);

short b = 0;

int test_main (void)
{
  int c = 0;
l1:
  b++;
  c |= b;
  if (b)
    goto l1;
  if (c != -1)
    abort ();
  return 0;
  return 0;
}
