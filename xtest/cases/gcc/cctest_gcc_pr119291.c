// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr119291.c --- gcc.c-torture/execute/pr119291.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 16 */

#include <stdlib.h>

/* PR rtl-optimization/119291 */

int a;
long c;

__attribute__((noipa)) void
foo (int x)
{
  if (x != 0)
    abort ();
  a = 42;
}

int test_main (void)
{
  int e = 1;
lab:
  if (a < 2)
    {
      int b = e;
      _Bool d = a != 0;
      _Bool f = b != 0;
      unsigned long g = -(d & f);
      unsigned long h = c & g;
      unsigned long i = ~c;
      e = -(i & h);
      c = e != 0;
      a = ~e + b;
      foo (e);
      goto lab;
    }
  return 0;
}
