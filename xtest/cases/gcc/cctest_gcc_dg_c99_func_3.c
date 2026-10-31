// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_c99_func_3.c --- gcc.dg/c99-func-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

/* Test for C99 __func__: not merging with string literals.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do run } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

extern void abort (void);
extern void exit (int);

int test_main (void)
{
  if ("main" == __func__)
    abort ();
  else
    exit (0);
  return 0;
}
