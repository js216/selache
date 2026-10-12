// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71055.c --- gcc.dg/torture/pr71055.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 12 */

/* { dg-do run } */

extern void abort (void);
union U { int i; _Bool b; char c; };
void __attribute__((noinline,noclone))
foo (union U *u)
{
  if (u->c != 0)
    abort ();
}
int test_main (void)
{
  union U u;
  u.i = 10;
  u.b = 0;
  foo (&u);
  return 0;
  return 0;
}
