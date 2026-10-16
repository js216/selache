// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106414_2.c --- gcc.dg/torture/pr106414-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 13 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, c, d;
unsigned e;
int test_main (void) {
  c = e = -((a && 1) ^ ~(b || 0));
  if (e < -1)
    d = c;
  if (!d)
    abort();
  return 0;
  return 0;
}
