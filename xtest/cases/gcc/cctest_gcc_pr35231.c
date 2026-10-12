// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr35231.c --- gcc.c-torture/execute/pr35231.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort(void);

int __attribute__((noinline))
foo(int bits_per_pixel, int depth)
{
  if ((bits_per_pixel | depth) == 1)
    abort ();
  return bits_per_pixel;
}

int test_main (void)
{
  if (foo(2, 0) != 2)
    abort ();
  return 0;
  return 0;
}
