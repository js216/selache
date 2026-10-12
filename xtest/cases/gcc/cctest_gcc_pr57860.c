// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr57860.c --- gcc.c-torture/execute/pr57860.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 14 */

/* PR rtl-optimization/57860 */

extern void abort (void);
int a, *b = &a, c, d, e, *f = &e, g, *h = &d, k[1] = { 1 };

int
foo (int p)
{
  for (;; g++)
    {
      for (; c; c--);
      *f = *h = p > ((0x1FFFFFFFFLL ^ a) & *b);
      if (k[g])
	return 0;
    }
}

int test_main (void)
{
  foo (1);
  if (d != 1)
    abort ();
  return 0;
  return 0;
}
