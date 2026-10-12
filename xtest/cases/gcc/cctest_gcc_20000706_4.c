// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000706_4.c --- gcc.c-torture/execute/20000706-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 13 */

extern void abort(void);
extern void exit(int);

int *c;

void bar(int b)
{
  if (*c != 1 || b != 2)
    abort();
}

void foo(int a, int b)
{
  c = &a;
  bar(b);
}

int test_main (void)
{
  foo(1, 2);
  exit(0);
}
