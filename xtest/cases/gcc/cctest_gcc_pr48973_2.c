// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr48973_2.c --- gcc.c-torture/execute/pr48973-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 9 */

/* PR middle-end/48973 */

extern void abort (void);
struct S { int f : 1; } s;
int v = -1;

int test_main (void)
{
  s.f = v < 0;
  if ((unsigned int) s.f != -1U)
    abort ();
  return 0;
  return 0;
}
