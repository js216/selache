// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011019_1.c --- gcc.c-torture/execute/20011019-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 10 */

extern void exit (int);
extern void abort (void);

struct { int a; int b[5]; } x;
int *y;

int foo (void)
{
  return y - x.b;
}

int test_main (void)
{
  y = x.b;
  if (foo ())
    abort ();
  exit (0);
}
