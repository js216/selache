// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr115347.c --- gcc.dg/torture/pr115347.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-ftree-loop-distribution" } */

struct a {
  int b;
  int c;
} d, e[2];
int f, g, h;
int test_main (void)
{
  for (; f < 1; f++) {
    for (h = 0; h < 2; h++) {
      d = e[f];
      g = e[1].c;
      e[f].c = 1;
    }
  }
  if (d.c != 1)
    abort();
  return 0;
}
