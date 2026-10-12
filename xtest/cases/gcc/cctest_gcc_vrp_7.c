// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_vrp_7.c --- gcc.c-torture/execute/vrp-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);

struct T
{
  int b : 1;
} t;

void __attribute__((noinline)) foo (int f)
{
  t.b = (f & 0x10) ? 1 : 0;
}

int test_main (void)
{
  foo (0x10);
  if (!t.b)
    abort ();
  return 0;
  return 0;
}
