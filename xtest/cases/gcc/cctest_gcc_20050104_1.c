// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050104_1.c --- gcc.c-torture/execute/20050104-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/19060 */

void abort (void);

static
long long min ()
{
  return -LLONG_MAX - 1;
}

void
foo (long long j)
{
  if (j > 10 || j < min ())
    abort ();
}

int test_main (void)
{
  foo (10);
  return 0;
  return 0;
}
