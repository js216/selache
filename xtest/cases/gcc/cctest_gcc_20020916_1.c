// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020916_1.c --- gcc.c-torture/execute/20020916-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stdlib.h>

/* Distilled from try_pre_increment in flow.c.  If-conversion inserted
   new instructions at the wrong place on ppc.  */

void abort(void);

int foo(int a)
{
  int x;
  x = 0;
  if (a > 0) x = 1;
  if (a < 0) x = 1;
  return x;
}

int test_main (void)
{
  if (foo(1) != 1)
    abort();
  return 0;
}

