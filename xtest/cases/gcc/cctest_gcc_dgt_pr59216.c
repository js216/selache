// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59216.c --- gcc.dg/torture/pr59216.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x57 */
/* @sim_err 14 */

/* { dg-do run } */

#include <limits.h>

extern void abort (void);
extern void exit (int);

long long __attribute__((noinline)) f(int a)
{
  return -(long long) a;
}

int test_main (void)
{
  if (f(0) != 0)
    abort ();

  if (f(1) != -(long long)1)
    abort ();

  if (f(-1) != -(long long)-1)
    abort ();

  if (f(INT_MIN) != -(long long)INT_MIN)
    abort ();

  if (f(INT_MAX) != -(long long)INT_MAX)
    abort ();

  exit (0);
  return 0;
}
