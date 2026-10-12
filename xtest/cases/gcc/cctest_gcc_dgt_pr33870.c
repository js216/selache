// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr33870.c --- gcc.dg/torture/pr33870.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 11 */

/* { dg-do run } */

struct X {
  int i;
  int a[4];
} m;

int a[4];

int __attribute__((noinline)) foo(int b)
{
  int (*p)[4] = b ? &a : &m.a;
  a[3] = 0;
  (*p)[3] = 1;
  return (*p)[3] + (*p)[2] + (*p)[1] + a[0] + a[3];
}

extern void abort (void);

int test_main (void)
{
  int i;
  for (i = 0; i < 4; ++i)
    a[i] = 0;
  if (foo(1) != 2)
    abort ();
  return 0;
  return 0;
}

