// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr44828.c --- gcc.c-torture/execute/pr44828.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

extern void abort (void);

static signed char
foo (signed char si1, signed char si2)
{
  return si1 * si2;
}

int a = 0x105F61CA;

int test_main (void)
{
  int b = 0x0332F5C8;
  if (foo (b, a) > 0)
    abort ();
  return 0;
  return 0;
}

