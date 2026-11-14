// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr107323.c --- gcc.dg/tree-ssa/pr107323.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-vectorize" } */

int A[4];
int B[4];

static const char *__attribute__((noipa)) foo()
{
  return "1";
}

int test_main (void)
{
  const char *s = foo();

  A[0] = 1000;
  for(int i = 1; i < 4; ++i) {
      B[i] = 0;
      A[i] = 0;
      if(s[0])
	B[i] = 1;
      A[i] = A[i - 1];
  }

  if (A[3] != 1000)
    abort ();
  return 0;
}
