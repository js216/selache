// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr47299.c --- gcc.c-torture/execute/pr47299.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR rtl-optimization/47299 */

extern void abort (void);

__attribute__ ((noinline, noclone)) unsigned short
foo (unsigned char x)
{
  return x * 255;
}

int test_main (void)
{
  if (foo (0x40) != 0x3fc0)
    abort ();
  return 0;
  return 0;
}
