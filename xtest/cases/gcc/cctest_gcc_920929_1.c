// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920929_1.c --- gcc.c-torture/execute/920929-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xd8 */
/* @sim_err 35 */

#include <stdlib.h>

/* REPRODUCED:RUN:SIGNAL MACHINE:sparc OPTIONS: */
void exit (int);
void
f(int n)
{
int i;
double v[n];
for(i=0;i<n;i++)
v[i]=0;
}
int test_main (void)
{
f(100);
exit(0);
  return 0;
}
