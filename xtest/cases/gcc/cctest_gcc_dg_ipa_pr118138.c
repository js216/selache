// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr118138.c --- gcc.dg/ipa/pr118138.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fno-inline" } */

unsigned a = -1;
int b, e, c = 1;
unsigned long d;

long f(long g) {
  return g;
}

static long h(unsigned g) {
  for (; b < 8; b++)
    d = f(g);
  e = a < d;
  if (e)
    c = 0;
  return 0;
}

static void i(short g) {
  h(g);
}

int test_main (void)
{
  i(-1);
  if (c != 1)
    abort();
  return 0;
}
