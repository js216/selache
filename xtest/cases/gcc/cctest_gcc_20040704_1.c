// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040704_1.c --- gcc.c-torture/execute/20040704-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

/* PR 16348: Make sure that condition-first false loops DTRT.  */

extern void abort ();

int test_main (void)
{
  for (; 0 ;)
    {
      abort ();
    label:
      return 0;
    }
  goto label;
}
