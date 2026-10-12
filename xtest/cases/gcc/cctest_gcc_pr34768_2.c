// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr34768_2.c --- gcc.c-torture/execute/pr34768-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 10 */

int x;

int __attribute__((noinline)) foo (void)
{
  x = -x;
  return 0;
}
int __attribute__((const,noinline)) bar (void)
{
  return 0;
}

int __attribute__((noinline))
test (int c)
{
  int tmp = x;
  int res = (c ? foo : bar) ();
  return tmp + x + res;
}

extern void abort (void);
int test_main (void)
{
  x = 1;
  if (test (1) != 0)
    abort ();
  return 0;
  return 0;
}
