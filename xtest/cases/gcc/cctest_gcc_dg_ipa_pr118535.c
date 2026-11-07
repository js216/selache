// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr118535.c --- gcc.dg/ipa/pr118535.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

int a, b, c, d, e, f, *g = &b;
static int h(int i) { return i < 0 || i > a ? 0 : i << a; }
static int j(unsigned short i) {
  f = d == e;
  *g = h(65535 ^ i);
  return c;
}
int test_main (void)
{
  j(0);
  h(0);
  if (b != 0)
    abort();
  return 0;
}
