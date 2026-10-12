// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030821_1.c --- gcc.c-torture/execute/20030821-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

extern void abort (void);

int
foo (int x)
{
  if ((int) (x & 0x80ffffff) != (int) (0x8000fffe))
    abort ();

  return 0;
}

int test_main (void)
{
  return foo (0x8000fffe);
}
