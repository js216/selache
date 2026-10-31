// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20020210_1.c --- gcc.dg/20020210-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* This used to fail on H8/300 due to incorrect specification of pushi1.  */

/* { dg-do run } */
/* { dg-options "-O2" } */
/* { dg-options "-O2 -fomit-frame-pointer" { target h8300-*-* } } */

extern void abort (void);
extern void exit (int);

void
bar (int a, int b, int c, int d, int e)
{
  if (d != 1)
    abort ();
}

void
foo (int a, int b, int c, int d, int e)
{
  bar (a, b, c, d, e);
}

int test_main (void)
{
  foo (0, 0, 0, 1, 2);
  exit (0);
}
