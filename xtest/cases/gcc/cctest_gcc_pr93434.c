// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93434.c --- gcc.c-torture/execute/pr93434.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x90 */
/* @sim_err 34 */

#include <stdlib.h>

typedef struct creal_T {
  double re;
  double im;
} creal_T;

#define N 16
int test_main (void) {
  int k;
  int i;
  int j;
  creal_T t2[N];
  double inval;

  inval = 1.0;
  for (j = 0; j < N; ++j) {
    t2[j].re = 0;
    t2[j].im = 0;
  }

  for (j = 0; j < N/4; j++) {
    i = j * 4;
    t2[i].re = inval;
    t2[i].im = inval;
    k = i + 3;
    t2[k].re = inval;
    t2[k].im = inval;
    t2[i] = t2[k];
    t2[k].re = inval;
  }

  for (i = 0; i < 2; ++i)
    if (t2[i].re != !i || t2[i].im != !i)
      abort ();

  return 0;
  return 0;
}
