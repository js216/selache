// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr46019.c --- gcc.c-torture/execute/pr46019.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR middle-end/46019 */

extern void abort (void);

int test_main (void)
{
  unsigned long long l = 0x40000000000ULL;
  int n;
  for (n = 0; n < 8; n++)
    if (l / (0x200000000ULL << n) != (0x200 >> n))
      abort ();
  return 0;
  return 0;
}
