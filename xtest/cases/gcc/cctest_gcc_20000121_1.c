// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000121_1.c --- gcc.c-torture/execute/20000121-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

void big(long long u) { }

void doit(unsigned int a,unsigned int b,char *id)
{
  big(*id);
  big(a);
  big(b);
}

int test_main (void)
{
  doit(1,1,"\n");
  return 0;
}
