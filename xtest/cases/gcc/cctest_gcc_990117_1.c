// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990117_1.c --- gcc.c-torture/execute/990117-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x102 */
/* @sim_err 42 */

#include <stdlib.h>

void abort (void);

int
foo (int x, int y, int i, int j)
{
  double tmp1 = ((double) x / y);
  double tmp2 = ((double) i / j);

  return tmp1 < tmp2;
}

int test_main (void)
{
  if (foo (2, 24, 3, 4) == 0)
    abort ();
  return 0;
  return 0;
}

