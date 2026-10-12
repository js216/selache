// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021119_1.c --- gcc.c-torture/execute/20021119-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

/* PR 8639.  */

extern void abort(void);

int foo (int i)
{
  int r;
  r = (80 - 4 * i) / 20;
  return r;
}
    
int test_main (void)
{
  if (foo (1) != 3)
    abort ();
  return 0;
}
