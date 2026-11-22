// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_divconst_3.c --- gcc.c-torture/execute/divconst-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5c */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

long long
f (long long x)
{
  return x / 10000000000LL;
}

int test_main (void)
{
  if (f (10000000000LL) != 1 || f (100000000000LL) != 10)
    abort ();
  exit (0);
  return 0;
}
