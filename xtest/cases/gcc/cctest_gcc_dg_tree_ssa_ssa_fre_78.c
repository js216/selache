// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ssa_fre_78.c --- gcc.dg/tree-ssa/ssa-fre-78.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fstrict-aliasing" } */

union U {
  struct A { int : 2; int x : 8; } a;
  struct B { int : 6; int x : 8; } b;
};

int __attribute__((noipa))
foo (union U *p, union U *q)
{
  p->a.x = 1;
  q->b.x = 1;
  return p->a.x;
}

int test_main (void)
{
  union U x;
  if (foo (&x, &x) != x.a.x)
    abort ();
  return 0;
}

/* We support arbitrary punning through unions when it happens through
   the union type and thus p == q is valid here.  */
