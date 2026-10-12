// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100923.c --- gcc.dg/torture/pr100923.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 11 */

/* { dg-do run } */

int a = 1, b, c, *d = &a, *e = &a, f;
void g(int h) {}
void k(int *l)
{
  int ***j;
  if (c)
    {
      *j = &l;
      ***j;
    }
  g(*l);
  *e = f;
  if (*l)
    {
      int i = b / a;
      a = i;
    }
}
int test_main (void)
{
  k(d);
  return 0;
  return 0;
}
