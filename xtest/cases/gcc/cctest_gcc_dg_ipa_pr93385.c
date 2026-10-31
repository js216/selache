// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr93385.c --- gcc.dg/ipa/pr93385.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

#include <string.h>

/* { dg-do run } */
/* { dg-options "-O2 -fno-dce -fno-ipa-cp -fno-tree-dce" } */

char a, b;

#define T unsigned

static inline int
c (T d)
{
  char e = 0;
  d %= (unsigned) d;
  e -= 0;
  strncpy (&a, &e, 1);
  return e + b;
}

int test_main (void)
{
  c (~0);
  return 0;
}
