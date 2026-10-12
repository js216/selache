// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr84607.c --- gcc.dg/pr84607.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 12 */

/* { dg-do run } */

extern void exit(int);
extern void abort(void);
int a[10];
int foo()
{
  exit (0);
  return 0;
}
int test_main (void)
{
  if (&a[foo()])
    abort ();
  return 0;
  return 0;
}
