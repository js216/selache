// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr47392.c --- gcc.dg/tree-ssa/pr47392.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fno-code-hoisting -fdump-tree-pre-stats" } */

struct A
{
  int i;
};

struct B
{
  struct A a[2];
};

int i = 1;
struct B b = { 0, 3 };

void
test ()
{
  if (b.a[0].i != i)
    {
      int t = b.a[0].i;
      b.a[0] = b.a[1];
      b.a[1].i = t;
    }

  if (b.a[1].i == i)
    abort ();

  if (b.a[0].i == 0)
    abort ();
}

int test_main (void)
{
  test ();
  return 0;
}

/* { dg-final { scan-tree-dump "Eliminated: 1" "pre" } } */
