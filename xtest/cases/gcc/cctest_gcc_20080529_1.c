// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20080529_1.c --- gcc.c-torture/execute/20080529-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 11 */

/* PR target/36362 */

extern void abort (void);

int
test (float c)
{
  return !!c * 7LL == 0;
}

int test_main (void)
{
  if (test (1.0f) != 0)
    abort ();
  return 0;
  return 0;
}
