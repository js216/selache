// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr77767.c --- gcc.c-torture/execute/pr77767.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR c/77767 */

void
foo (int a, int b[a++], int c, int d[c++])
{
  if (a != 2 || c != 2)
    abort ();
}

int test_main (void)
{
  int e[10];
  foo (1, e, 1, e);
  return 0;
  return 0;
}
