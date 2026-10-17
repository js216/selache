// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920604_1.c --- gcc.c-torture/execute/920604-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x41 */
/* @sim_err 14 */

#include <stdlib.h>

void exit (int);

long long
mod (a, b)
     long long a, b;
{
  return a % b;
}

int test_main (void)
{
  mod (1LL, 2LL);
  exit (0);
  return 0;
}
