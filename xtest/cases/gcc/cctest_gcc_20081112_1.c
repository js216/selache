// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20081112_1.c --- gcc.c-torture/execute/20081112-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <limits.h>

extern void abort (void);

static __attribute__((noinline)) void foo (int a)
{
  int b = (a - 1) + INT_MIN;

  if (b != INT_MIN)
    abort ();
}

int test_main (void)
{
  foo (1);
  return 0;
  return 0;
}
