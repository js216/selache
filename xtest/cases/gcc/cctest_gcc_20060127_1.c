// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20060127_1.c --- gcc.c-torture/execute/20060127-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 11 */

#include <stdlib.h>

void abort ();

void
f (long long a)
{
  if ((a & 0xffffffffLL) != 0)
    abort ();
}

long long a = 0x1234567800000000LL;

int test_main (void)
{
  f (a);
  return 0;
  return 0;
}
