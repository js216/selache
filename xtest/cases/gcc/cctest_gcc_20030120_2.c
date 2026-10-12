// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030120_2.c --- gcc.c-torture/execute/20030120-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

/* PR 8848 */

extern void abort ();

int foo(int status)
{
  int s = 0;
  if (status == 1) s=1;
  if (status == 3) s=3;
  if (status == 4) s=4;
  return s;
}

int test_main (void)
{
  if (foo (3) != 3)
    abort ();
  return 0;
}
