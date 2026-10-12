// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20031020_1.c --- gcc.c-torture/execute/20031020-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 16 */

/* PR target/12654
   The Alpha backend tried to do a >= 1024 as (a - 1024) >= 0, which fails
   for very large negative values.  */
/* Origin: tg@swox.com  */

#include <limits.h>

extern void abort (void);

void __attribute__((noinline))
foo (long x)
{
  if (x >= 1024)
    abort ();
}

int test_main (void)
{
  foo (LONG_MIN);
  foo (LONG_MIN + 10000);
  return 0;
}
