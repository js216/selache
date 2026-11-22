// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr79327.c --- gcc.dg/tree-ssa/pr79327.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x37f */
/* @sim_err 144 */

#include <limits.h>
#include <stdlib.h>
#include <stdio.h>

/* PR tree-optimization/79327 - wrong code at -O2 and -fprintf-return-value
   { dg-do run }
   { dg-options "-O2 -Wall" }  */

volatile int a, b = -1;
char buf[64];

#define FMT "%+03d%02d"
const char *volatile fmt = FMT;

int test_main (void)
{
  int c = a;
  int d = b;
  if (c >= -35791395 && c < 35791394 && d >= -1 && d < INT_MAX)
    {
      /* In the following the range of return values can be computed
	 by GCC. */
      int n1 = sprintf (buf, FMT, c + 1, d + 1);
      if (n1 > 7)
	abort ();

      /* Here GCC can't see the format string so the return value
	 must be computed by a libc call.  */
      int n2 = sprintf (buf, fmt, c + 1, d + 1);

      if (n1 != n2)
	abort ();
    }
  return 0;
}
