// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr112859.c --- gcc.dg/torture/pr112859.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-ftree-loop-distribution" } */

struct a {
  char b;
  int c;
} f, *i = &f;
static struct a e[4];
int *d, **g = &d;
static int h, j;
int test_main (void)
{
  for (; h < 1; h++) {
    struct a k = {1, 1};
    for (j = 0; j < 2; j++) {
      *i = e[h];
      e[h] = k;
    }
    *g = 0;
  }
  if (f.c != 1)
    abort();
  return 0;
}
