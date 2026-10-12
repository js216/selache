// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr69606.c --- gcc.dg/torture/pr69606.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 12 */

/* { dg-do run } */

char a;
unsigned short b;
int c, d;
unsigned char e;

int test_main (void)
{
  int f = 1, g = ~a;
  if (b > f)
    {
      e = b; 
      d = b | e; 
      g = 0;
    }
  c = 1 % g;
  return 0; 
  return 0;
}
