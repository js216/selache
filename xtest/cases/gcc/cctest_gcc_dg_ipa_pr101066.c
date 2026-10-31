// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr101066.c --- gcc.dg/ipa/pr101066.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-Os -fno-ipa-cp -fno-inline" } */

int a = 1, c, d, e;
int *b = &a;
static int g(int *h) {
  c = *h;
  return d;
}
static void f(int *h) {
  e = *h;
  *b = 0;
  g(h);
}
int test_main (void)
{
  f(b);
  if (c)
    abort();
  return 0;
}
