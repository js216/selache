// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr39903_1.c --- gcc.dg/torture/pr39903-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

/* PR target/39903 */
/* { dg-do run } */
/* { dg-options "-Wno-psabi" } */

struct X {
  double d;
  double b[];
};

struct X __attribute__((noinline))
foo (double d)
{
  struct X x;
  x.d = d;
  return x;
}
extern void abort (void);
int test_main (void)
{
  struct X x = foo(3.0);
  if (x.d != 3.0)
    abort ();
  return 0;
}
