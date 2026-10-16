// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr70222_2.c --- gcc.c-torture/execute/pr70222-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/70222 */

__attribute__((noinline, noclone)) unsigned int
foo (int x)
{
  unsigned long long y = -1ULL >> x;
  return (unsigned int) y >> 31;
}

int test_main (void)
{
  if (foo (15) != 1 || foo (32) != 1 || foo (33) != 0)
    abort ();
  return 0;
  return 0;
}
