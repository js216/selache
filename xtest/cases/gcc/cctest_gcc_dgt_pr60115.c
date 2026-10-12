// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr60115.c --- gcc.dg/torture/pr60115.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 13 */

/* { dg-do run } */

int a, b[2];

int test_main (void)
{
lbl:
  for (; a; a--)
    if (b[10000])
      goto lbl;

  return 0;
  return 0;
}
