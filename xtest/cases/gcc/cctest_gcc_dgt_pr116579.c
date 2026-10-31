// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116579.c --- gcc.dg/torture/pr116579.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-thread-jumps" } */


int a, c, d, e;
char b;
long f;
int test_main (void)
{
  unsigned char g;
  int h = -2, i = 0;
  g = a + 128;
  d = 0 <= (c || (h = g));
  f = h < 0 || i >= 32 ? h : 0;
  (b = h) | (e = f);
  if (e != 0)
    abort();
  return 0;
}
