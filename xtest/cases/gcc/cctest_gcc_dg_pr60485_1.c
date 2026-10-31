// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr60485_1.c --- gcc.dg/pr60485-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);
struct S {
    int *i[4];
    int *p1;
    int *p2;
    int *p3;
    int *p4;
};
int **b;
int test_main (void)
{
  int i = 1;
  struct S s;
  s.p3 = &i;
  int **p;
  if (b)
    p = b;
  else
    p = &s.i[2];
  p += 4;
  if (!b)
    **p = 0;
  if (i != 0)
    abort ();
  return i;
}
