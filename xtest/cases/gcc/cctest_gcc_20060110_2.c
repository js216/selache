// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20060110_2.c --- gcc.c-torture/execute/20060110-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 15 */

extern void abort (void);

long long 
f (long long a, long long b) 
{ 
  return ((a + b) << 32) >> 32; 
} 

long long a = 0x1234567876543210LL;
long long b = 0x2345678765432101LL;
long long c = ((0x1234567876543210LL + 0x2345678765432101LL) << 32) >> 32;

int test_main (void)
{
  if (f (a, b) != c)
    abort ();
  return 0;
  return 0;
}
