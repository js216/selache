// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr41917.c --- gcc.c-torture/execute/pr41917.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 14 */

/* PR rtl-optimization/41917 */

extern void abort (void);
unsigned int a = 1;

int test_main (void)
{
  unsigned int b, c, d;

  if (sizeof (int) != 4 || (int) 0xc7d24b5e > 0)
    return 0;

  c = 0xc7d24b5e;
  d = a | -2;
  b = (d == 0) ? c : (c % d);
  if (b != c)
    abort ();

  return 0;
  return 0;
}
