// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr87074.c --- gcc.dg/pr87074.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16f */
/* @sim_err 59 */

/* { dg-do run } */
/* { dg-options "-O3 -floop-unroll-and-jam --param unroll-jam-min-percent=0" } */
long b;
unsigned c[5];
unsigned long long d = 3;
int e, f, g;

void h() {
  for (; f < 11; f++) {
    b = g;
    for (e = 0; e < 5; e++) {
      c[e] = e - b - (c[e] >> 5);
      g = c[e];
    }
  }
  if (c[0])
    d = 0;
}

extern void abort(void);
int test_main (void)
{
  h();
  if (d != 0)
    abort ();
  return 0;
}
