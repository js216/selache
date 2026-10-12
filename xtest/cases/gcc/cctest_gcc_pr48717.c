// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr48717.c --- gcc.c-torture/execute/pr48717.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 10 */

/* PR tree-optimization/48717 */

extern void abort (void);

int v = 1, w;

unsigned short
foo (unsigned short x, unsigned short y)
{
  return x + y;
}

void
bar (void)
{
  v = foo (~w, w);
}

int test_main (void)
{
  bar ();
  if (v != (unsigned short) -1)
    abort ();
  return 0;
  return 0;
}
