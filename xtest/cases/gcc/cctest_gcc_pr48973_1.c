// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr48973_1.c --- gcc.c-torture/execute/pr48973-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 10 */

/* PR middle-end/48973 */

extern void abort (void);
struct S { int f : 1; } s;
int v = -1;

void
foo (unsigned int x)
{
  if (x != -1U)
    abort ();
}

int test_main (void)
{
  s.f = (v & 1) > 0;
  foo (s.f);
  return 0;
  return 0;
}
