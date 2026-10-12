// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_multdi_1.c --- gcc.c-torture/execute/multdi-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR target/9348 */

void abort (void);

#define u_l_l unsigned long long
#define l_l long long

l_l mpy_res;

u_l_l mpy (long a, long b)
{
  return (u_l_l) a * (u_l_l) b;
}
 
int test_main (void)
{
  mpy_res = mpy(1,-1);
  if (mpy_res != -1LL)
    abort ();
  return 0;
  return 0;
}

