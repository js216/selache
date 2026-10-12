// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr82388.c --- gcc.c-torture/execute/pr82388.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 16 */

/* PR tree-optimization/82388 */

struct A { int b; int c; int d; } e;

struct A
foo (void)
{
  struct A h[30] = {{0,0,0}};
  return h[29]; 
}

int test_main (void)
{
  e = foo ();
  return e.b; 
  return 0;
}
