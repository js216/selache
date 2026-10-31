// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr44050.c --- gcc.dg/torture/pr44050.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-fno-tree-pta" } */

static void __attribute__((noinline))
foo (int *i, int n)
{
  *i = n;
}

int test_main (void)
{
  int i = 0;
  foo (&i, 1);

  if (i != 1)
    abort ();

  return 0;
}

