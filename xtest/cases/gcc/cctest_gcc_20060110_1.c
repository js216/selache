// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20060110_1.c --- gcc.c-torture/execute/20060110-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 10 */

extern void abort (void);

long long 
f (long long a) 
{ 
  return (a << 32) >> 32; 
} 
long long a = 0x1234567876543210LL;
long long b = (0x1234567876543210LL << 32) >> 32;
int test_main (void)
{
  if (f (a) != b)
    abort ();
  return 0;
  return 0;
}
