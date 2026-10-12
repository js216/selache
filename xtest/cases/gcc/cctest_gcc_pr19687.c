// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr19687.c --- gcc.c-torture/execute/pr19687.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort (void);

union U
{
  int i, j[4];
};

int test_main (void)
{
  union U t = {};
  int i;

  for (i = 0; i < 4; ++i)
    if (t.j[i] != 0)
      abort ();

  return 0;
  return 0;
}
