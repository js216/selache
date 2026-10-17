// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58726.c --- gcc.c-torture/execute/pr58726.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 10 */

#include <limits.h>

#include <stdlib.h>

/* PR rtl-optimization/58726 */

int a, c;
union { int f1; int f2 : 1; } b;

short
foo (short p)
{
  return p < 0 ? p : a;
}

int test_main (void)
{
  if (sizeof (short) * CHAR_BIT != 16
      || sizeof (int) * CHAR_BIT != 32)
    return 0;
  b.f1 = 56374;
  unsigned short d;
  int e = b.f2;
  d = e == 0 ? b.f1 : 0;
  c = foo (d);
  if (c != (short) 56374)
    abort ();
  return 0;
  return 0;
}
