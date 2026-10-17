// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001108_1.c --- gcc.c-torture/execute/20001108-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

long long
signed_poly (long long sum, long x)
{
  sum += (long long) (long) sum * (long long) x;
  return sum;
}

unsigned long long
unsigned_poly (unsigned long long sum, unsigned long x)
{
  sum += (unsigned long long) (unsigned long) sum * (unsigned long long) x;
  return sum;
}

int test_main (void)
{
  if (signed_poly (2LL, -3) != -4LL)
    abort ();
  
  if (unsigned_poly (2ULL, 3) != 8ULL)
    abort ();

  exit (0);
}
