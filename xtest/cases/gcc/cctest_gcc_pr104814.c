// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr104814.c --- gcc.c-torture/execute/pr104814.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6f */
/* @sim_err 18 */

#include <stdlib.h>

/* PR rtl-optimization/104814 */

short a = 0;
static long b = 0;
int c = 7;
char d = 0;
short *e = &a;
long f = 0;

unsigned long
foo (unsigned long h, long j)
{
  return j == 0 ? h : h / j;
}

int test_main (void)
{
  long k = f;
  for (; c; --c)
    {
      for (int i = 0; i < 7; ++i)
	;
      long m = foo (f, --b);
      d = ((char) m | *e) <= 43165;
    }
  if (b != -7)
    abort ();
  return 0;
  return 0;
}
