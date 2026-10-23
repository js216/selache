// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59388.c --- gcc.c-torture/execute/pr59388.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* PR tree-optimization/59388 */

int a;
struct S { unsigned int f:1; } b;

int test_main (void)
{
  a = (0 < b.f) | b.f;
  return a;
  return 0;
}
