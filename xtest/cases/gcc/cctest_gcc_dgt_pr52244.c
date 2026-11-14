// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr52244.c --- gcc.dg/torture/pr52244.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

/* { dg-do run } */

extern void abort (void);

typedef union u_r 
{
  _Bool b;
  unsigned char c;
} u_t;

u_t
bar (void)
{
  u_t u;
  u.c = 0x12;
  return u;
}

u_t  __attribute__ ((noinline))
foo (void)
{
  u_t u;

  u.b = 1;
  u = bar ();

  return u;
}

int test_main (void)
{
  u_t u = foo ();
  if (u.c != 0x12)
    abort ();
  return 0;
}
