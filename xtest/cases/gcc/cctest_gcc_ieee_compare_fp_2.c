// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_compare_fp_2.c --- gcc.c-torture/execute/ieee/compare-fp-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 13 */

/* Copyright (C) 2004 Free Software Foundation.

   Ensure that the composite comparison optimization doesn't misfire
   and attempt to combine an integer comparison with a floating-point one.

   Written by Paolo Bonzini, 26th May 2004.  */

extern void abort (void);

int
foo (double x, double y)
{
  /* If miscompiled the following may become false.  */
  return (x > y) && ((int)x == (int)y);
}

int test_main (void)
{
  if (! foo (1.3,1.0))
    abort ();
  return 0;
  return 0;
}

