// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr49186.c --- gcc.c-torture/execute/pr49186.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR target/49186 */
extern void abort (void);

int test_main (void)
{
  int x;
  unsigned long long uv = 0x1000000001ULL;

  x = (uv < 0x80) ? 1 : ((uv < 0x800) ? 2 : 3);
  if (x != 3)
    abort ();

  return 0;
  return 0;
}
