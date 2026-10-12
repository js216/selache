// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71062.c --- gcc.dg/torture/pr71062.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 14 */

/* { dg-do run } */

extern void abort (void);

char bar;

int __attribute__((noinline,noclone))
foo (char *__restrict p)
{
  if (p == &bar)
    return 1;
  return 0;
}

int test_main (void)
{
  if (foo (&bar) != 1)
    abort ();
  return 0;
  return 0;
}
