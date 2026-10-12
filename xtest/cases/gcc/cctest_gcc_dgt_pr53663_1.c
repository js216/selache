// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr53663_1.c --- gcc.dg/torture/pr53663-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

union u
{
  int i;
  _Bool b;
};

void f(union u * vp, union u v)
{
  *vp = v;
}

int test_main (void)
{
  union u v;
  union u v1;
  union u v2;

  v.i = 10;
  f(&v1, v);

  v.b = 0;
  f(&v2, v);
  if (v2.b != 0)
    abort ();
  return 0;
  return 0;
}
