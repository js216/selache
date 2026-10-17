// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921112_1.c --- gcc.c-torture/execute/921112-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

union u {
  struct { int i1, i2; } t;
  double d;
} x[2], v;

void
f (x, v)
     union u *x, v;
{
  *++x = v;
}

int test_main (void)
{
  x[1].t.i1 = x[1].t.i2 = 0;
  v.t.i1 = 1;
  v.t.i2 = 2;
  f (x, v);
  if (x[1].t.i1 != 1 || x[1].t.i2 != 2)
    abort ();
  exit (0);
  return 0;
}
