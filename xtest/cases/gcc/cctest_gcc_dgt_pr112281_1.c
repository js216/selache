// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr112281_1.c --- gcc.dg/torture/pr112281-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3f */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-ftree-loop-distribution" } */

struct {
  int : 8;
  int a;
} b, d[4] = {{0}, {0}, {0}, {5}};
int c, e;
int test_main (void)
{
  for (c = 2; c; c--)
    for (e = 0; e < 2; e++) {
      d[c] = b = d[c + 1];
      d[c + 1].a = 0;
    }
  if (b.a != 0)
    abort();
  return 0;
}
