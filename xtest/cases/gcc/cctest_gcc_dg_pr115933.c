// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr115933.c --- gcc.dg/pr115933.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/115933 */
/* { dg-do run } */
/* { dg-options "-O1 -fno-tree-loop-optimize -ftree-vrp -fno-tree-ch -fgcse" } */

int a, b;
unsigned c() {
  int d, e = d = 2;
  if (a < 0)
    for (e = 0; e < 1; e++)
      d = 0;
  b = e;
  return d;
}
int test_main (void)
{
  c();
  if (b != 2)
    abort();
  return 0;
}
