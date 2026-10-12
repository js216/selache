// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59715.c --- gcc.dg/torture/pr59715.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

int a = 2, b;

int test_main (void)
{
  int c;
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
	b = 0;
    }
  if (b != 0)
    abort ();
  return 0;
  return 0;
}
