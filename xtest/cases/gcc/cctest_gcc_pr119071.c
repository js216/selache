// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr119071.c --- gcc.c-torture/execute/pr119071.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 12 */

#include <stdlib.h>

/* PR rtl-optimization/119071 */

int a, b;

int test_main (void)
{
  int c = 0;
  if (a + 2)
    c = 1;
  int d = (1 + c - 2 + c == 1) - 1;
  b = ((d + 1) << d) + d;
  if (b != 1)
    abort ();
  return 0;
}
