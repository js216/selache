// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr31136.c --- gcc.c-torture/execute/pr31136.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 15 */

extern void abort (void);

struct S {
  unsigned b4:4;
  unsigned b6:6;
} s;

int test_main (void)
{
  s.b6 = 31;
  s.b4 = s.b6;
  s.b6 = s.b4;
  if (s.b6 != 15)
    abort ();
  return 0;
  return 0;
}

