// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr69238.c --- gcc.dg/pr69238.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x93 */
/* @sim_err 16 */

/* { dg-do run } */
/* { dg-options "-O2 -fno-dce -fno-forward-propagate -fno-rerun-cse-after-loop -funroll-loops" } */


#define N 32

short sa[N];
short sb[N];
int ia[N];
int ib[N];

int __attribute__ ((noinline, noclone))
main1 (int n)
{
  int i;
  for (i = 0; i < n; i++)
    {
      sa[i+7] = sb[i];
      ia[i+3] = ib[i+1];
    }
  return 0;
}

int test_main (void)
{ 
  return main1 (N-7);
}
