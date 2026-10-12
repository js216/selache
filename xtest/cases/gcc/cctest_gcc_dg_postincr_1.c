// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_postincr_1.c --- gcc.dg/postincr-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 16 */

/* Simple test for proper postincrement semantics.  */
/* { dg-do run } */

extern void abort (void);

int i;
int c;
int *f ()
{
  ++c;
  return &i;
}

int test_main (void)
{
  int r;
  r = (*f())++;
  if (!(r == 0 && i == 1 && c == 1))
    abort ();
  return 0;
  return 0;
}
