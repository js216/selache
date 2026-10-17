// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20140828_1.c --- gcc.c-torture/execute/20140828-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 16 */

#include <stdlib.h>

short *f(short *a, int b, int *d) __attribute__((noinline,noclone));

short *f(short *a, int b, int *d)
{
  short c = *a;
  a++;
  c = b << c;
  *d = c;
  return a;
}

int test_main (void)
{
  int d;
  short a[2];
  a[0] = 0;
  if (f(a, 1, &d) != &a[1])
    abort ();
  if (d != 1)
    abort ();
  return 0;
  return 0;
}
