// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr106032.c --- gcc.c-torture/execute/pr106032.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/106032 */

__attribute__((noipa)) int
foo (int x, int *y)
{
  int a = 0;
  if (x < 0)
    a = *y;
  return a;  
}

int test_main (void)
{
  int a = 42;
  if (foo (0, 0) != 0 || foo (1, 0) != 0)
    abort ();
  if (foo (-1, &a) != 42 || foo (-42, &a) != 42)
    abort ();
  return 0;
  return 0;
}
