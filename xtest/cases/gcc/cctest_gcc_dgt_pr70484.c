// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr70484.c --- gcc.dg/torture/pr70484.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

extern void abort (void);

int __attribute__((noinline,noclone))
f(int *pi, long *pl)
{
  *pi = 1;
  *pl = 0;
  return *(char *)pi;
}

int test_main (void)
{
  union { long l; int i; } a;
  if (f (&a.i, &a.l) != 0)
    abort ();
  return 0;
  return 0;
}
