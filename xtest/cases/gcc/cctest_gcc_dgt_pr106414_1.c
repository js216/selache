// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106414_1.c --- gcc.dg/torture/pr106414-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int a, c, e;
const int b = 1;
char d;
int test_main (void) {
  a = ~(e || 0) ^ b & ~d;
  d = ~(a | ~2);
  if (d)
    abort();
  return 0;
  return 0;
}
