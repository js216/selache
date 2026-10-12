// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr33779_1.c --- gcc.c-torture/execute/pr33779-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

int foo(int i)
{
  if (((unsigned)(i + 1)) * 4 == 0)
    return 1;
  return 0;
}

extern void abort(void);
int test_main (void)
{
  if (foo(0x3fffffff) == 0)
    abort ();
  return 0;
  return 0;
}
