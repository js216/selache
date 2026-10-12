// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr53501.c --- gcc.dg/torture/pr53501.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x48 */
/* @sim_err 13 */

/* { dg-do run } */

extern void abort (void);

int e[100], n, here;

void __attribute__((noinline))
foo(void)
{
  int i, k = 0;
  for (i = 0; i < n; ++i) { e[k] = 10; ++k; e[k] = 10; ++k; }
  for (i = 0; i < k; ++i) here = 1;
  if (here != 1)
    abort ();
}

int test_main (void)
{
  n = 10;
  foo();
  return 0;
  return 0;
}
