// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr117226.c --- gcc.dg/torture/pr117226.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32 } */
/* { dg-additional-options "-fno-tree-forwprop" } */

int a = 128, b, d;
long e = -2, c;
int test_main (void)
{
  signed char f = a;
  int g = f;
  c = (g < 0) - e;
  unsigned char h = g;
  b = h % c;
  d = 9000000000000 << b;
  if (d > 1)
    abort();
  return 0;
}
