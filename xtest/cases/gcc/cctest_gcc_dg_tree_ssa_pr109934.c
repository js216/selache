// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr109934.c --- gcc.dg/tree-ssa/pr109934.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

#include <stdlib.h>
#include <stdio.h>

// { dg-do run }
// { dg-options "-O3" }

int printf(const char *, ...);
short a;
long b = 3, c;
int d(int e) {
  switch (e)
  case 111:
  case 222:
  case 44:
    return 0;
  return e;
}
int test_main (void)
{
  for (; a >= 0; --a)
    if (d(c + 23) - 23)
      b = 0;

  if (b != 3)
    abort ();
  return 0;
}
