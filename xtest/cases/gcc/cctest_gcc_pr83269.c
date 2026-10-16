// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr83269.c --- gcc.c-torture/execute/pr83269.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 15 */

#include <stdlib.h>

/* PR tree-optimization/83269 */

int test_main (void)
{
#if __SIZEOF_INT__ == 4 && __SIZEOF_LONG_LONG__ > 4 && __CHAR_BIT__ == 8
  volatile unsigned char a = 1;
  long long b = 0x80000000L;
  int c = -((int)(-b) - (-0x7fffffff * a));
  if (c != 1)
    abort ();
#endif
  return 0;
  return 0;
}
