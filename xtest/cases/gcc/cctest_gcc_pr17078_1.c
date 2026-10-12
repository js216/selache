// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr17078_1.c --- gcc.c-torture/execute/pr17078-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort(void);

void test(int *ptr)
{
  int i = 1;
  goto useless;
  if (0)
    {
      useless:
      i = 0;
    }
  else
    i = 1;
  *ptr = i;
}

int test_main (void)
{
  int i = 1;
  test(&i);
  if (i)
    abort ();
  return 0;
  return 0;
}

