// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr52209.c --- gcc.c-torture/execute/pr52209.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

/* PR middle-end/52209 */

extern void abort (void);
struct S0 { int f2 : 1; } c;
int b;

int test_main (void)
{
  b = -1 ^ c.f2;
  if (b != -1)
    abort ();
  return 0;
  return 0;
}
