// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr51528.c --- gcc.dg/torture/pr51528.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fno-early-inlining" } */

extern void abort (void);

union U
{
  int i;
  _Bool b;
};

_Bool gb;

void  __attribute__ ((noinline))
use_bool (union U u)
{
  gb = u.b;
}

union U
bar (void)
{
  union U u;
  u.i = 0xFFFE;
  return u;
}

union U  __attribute__ ((noinline))
foo (void)
{
  union U u,v;

  u.b = 1;
  use_bool (u);
  u = bar ();

  return u;
}

int test_main (void)
{
  union U u = foo ();
  if (u.i != 0xFFFE)
    abort ();
  return 0;
}
