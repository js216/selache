// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr118638.c --- gcc.c-torture/execute/pr118638.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/118638 */

__attribute__((noipa)) int
foo (int x)
{
  int a = x != -3, b, c;
  a *= 3;
  b = 2 * x - 9;
  a = a + b;
  a = ~a;
  c = a & 1;
  return -c;
}

int test_main (void)
{
  if (foo (0) != -1)
    abort ();
  return 0;
}
