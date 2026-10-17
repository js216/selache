// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20141125_1.c --- gcc.c-torture/execute/20141125-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

int f(long long a) __attribute__((noinline,noclone));
int f(long long a)
{
  if (a & 0x3ffffffffffffffull)
    return 1;
  return 1024;
}

int test_main (void)
{
  if(f(0x48375d8000000000ull) != 1)
    abort ();
  if (f(0xfc00000000000000ull) != 1024)
    abort ();
  return 0;
  return 0;
}

