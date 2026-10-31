// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr119530.c --- gcc.dg/ipa/pr119530.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fno-tree-vrp -fno-inline" } */

struct a {
  int b;
};
int c;
signed char d;
static int e(long long f) { return f < 0; }
static void g(unsigned f) { c = e(~f); }
int test_main (void)
{
  int h;
  struct a i = {128};
  h = d > i.b;
  g(h);
  if (h)
    abort();
  if (c)
    abort();
  return 0;
}
