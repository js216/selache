// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr115152.c --- gcc.dg/pr115152.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/115152 */
/* { dg-do run } */
/* { dg-options "-O3 -fno-tree-fre -fno-tree-dominator-opts -fno-tree-loop-im" } */

int a, b, c, d;
signed char e[1] = { 1 };

int test_main (void)
{
  for (a = 0; a < 3; a++)
    for (b = 0; b < 2; b++)
      c = e[0] = e[0] ^ d;
  if (!c)
    abort ();
  return 0;
}
