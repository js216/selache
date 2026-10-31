// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr47028.c --- gcc.dg/pr47028.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/47028 */
/* { dg-do run } */
/* { dg-options "-O -foptimize-sibling-calls -fno-forward-propagate -fno-tree-copy-prop -fno-tree-dominator-opts" } */

int
fib (int n)
{
  if (n <= 1)
    return 1;
  return fib (n - 2) + fib (n - 1);
}

int test_main (void)
{
  if (fib (5) != 8)
    abort ();
  return 0;
}
