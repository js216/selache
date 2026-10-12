// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr46398.c --- gcc.dg/torture/pr46398.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

int __attribute__((noinline))
test (int token)
{
  int done = 0;
  int virtual_p = 0;
  while (!done)
    {
      if (token == 42)
	virtual_p = 1;
      else
	done = 1;
    }
  return virtual_p;
}
extern void abort (void);
int test_main (void)
{
  if (test (0) != 0)
    abort ();
  return 0;
  return 0;
}
