// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr112281_2.c --- gcc.dg/torture/pr112281-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3e */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-ftree-loop-distribution" } */

struct {
  int : 8;
  int a;
} b, d[4] = {{5}, {0}, {0}, {0}};
int c, e;
int test_main (void)
{
  for (c = 0; c < 2; c++)
    for (e = 0; e < 2; e++) {
      d[c + 1] = b = d[c];
      d[c].a = 0;
    }
  if (b.a != 0)
    abort();
  return 0;
}
