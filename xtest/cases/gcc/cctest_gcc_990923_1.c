// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990923_1.c --- gcc.c-torture/execute/990923-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

#define mask  0xffff0000L
#define value 0xabcd0000L

long
foo (long x)
{
  if ((x & mask) == value)
    return x & 0xffffL;
  return 1;
}

int test_main (void)
{
  if (foo (value) != 0 || foo (0) != 1)
    abort ();
  
  exit (0);
  return 0;
}
