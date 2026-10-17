// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr53663_3.c --- gcc.dg/torture/pr53663-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 10 */

/* { dg-do run } */

extern void abort (void);

union u
{
  int i;
  float f;
} v;

float foo (float *f)
{
  *f = 1;
  v.i = 0;
  v.f = 0.;
  return *f;
}

int test_main (void)
{
  if (foo (&v.f) != 0.)
    abort ();
  return 0;
  return 0;
}
