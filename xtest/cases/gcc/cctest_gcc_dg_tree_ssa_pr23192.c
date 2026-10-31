// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr23192.c --- gcc.dg/tree-ssa/pr23192.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-options "-O2" } */
/* { dg-do run } */

struct S { int i; } s;

void f (struct S *q)
{
  int a, *p;
  p = &a;
  if (q)
    p = &q->i;
  *p = 1;
}

void abort (void);

int test_main (void)
{
  f (&s);
  if (s.i != 1)
    abort ();
  return 0;
}
