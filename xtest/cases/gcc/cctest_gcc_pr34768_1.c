// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr34768_1.c --- gcc.c-torture/execute/pr34768-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 15 */

int x;

void __attribute__((noinline)) foo (void)
{
  x = -x;
}
void __attribute__((const,noinline)) bar (void)
{
}

int __attribute__((noinline))
test (int c)
{
  int tmp = x;
  (c ? foo : bar) ();
  return tmp + x;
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
