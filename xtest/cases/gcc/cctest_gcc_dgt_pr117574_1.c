// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr117574_1.c --- gcc.dg/torture/pr117574-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */

void abort (void);
int a, c;
long b;
short d;
static long e(long f, long h, long i) {
  for (long g = f; g <= h; g += i)
    b += g;
  return b;
}
int test_main (void) {
  c = 1;
  for (; c >= 0; c--)
    ;
  for (; e(d + 40, d + 76, c + 51) < 4;)
    ;
  if (a != 0)
    abort ();
  return 0;
}
