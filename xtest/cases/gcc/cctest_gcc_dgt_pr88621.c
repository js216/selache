// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr88621.c --- gcc.dg/torture/pr88621.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 16 */

/* { dg-do run } */

struct S
{
  int b:4;
  int c; 
} e = { -1, 0 };

int d, f;

int test_main (void)
{
  while (f)
    {
      struct S g = { 0, 0 };
      e = g;
    }
L:
  while (e.b > 0)
    ;
  e.b = 0;
  if (d)
    goto L;
  return 0;
  return 0;
}
