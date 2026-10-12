// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_mayalias_1.c --- gcc.c-torture/execute/mayalias-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 11 */

/* Tests that the may_alias attribute works as expected.
   Author: Osku Salerma <osku@iki.fi> Apr 2002.  */
 
extern void abort(void);
extern void exit(int);

typedef short __attribute__((__may_alias__)) short_a;

int test_main (void)
{
  int a = 0x12345678;
  short_a *b = (short_a*) &a;

  b[1] = 0;

  if (a == 0x12345678)
    abort();

  exit(0);
  return 0;
}
