// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42006.c --- gcc.c-torture/execute/pr42006.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort (void);

static unsigned int
my_add(unsigned int si1, unsigned int si2)
{
  return (si1 > (50-si2)) ? si1 : (si1 + si2);
}

static unsigned int
my_shift(unsigned int left, unsigned int right)
{
  return  (right > 100) ? left : (left >> right);
}

static int func_4(unsigned int p_6)
{
  int count = 0;
  for (p_6 = 1; p_6 < 3; p_6 = my_add(p_6, 1))
    {
      if (count++ > 1)
	abort ();

      if (my_shift(p_6, p_6))
	return 0;
    }
  return 0;
}

int test_main (void)
{
  func_4(0);
  return 0;
  return 0;
}
