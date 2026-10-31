// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_20040319_1.c --- gcc.dg/tree-ssa/20040319-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

/* Test derived from PR 14643.  When a function has no addressable
   variables but 2 or more pointers have conflicting memory tags, they
   were not being processed by the type based alias analyzer,
   resulting in optimizations removing a non-redundant load.  */

extern void abort (void);

struct bar { int count;  int *arr;};

void foo (struct bar *b)
{
  b->count = 0;
  *(b->arr) = 2;
  if (b->count == 0)	/* b->count can't be assumed to be 0 here.  */
    abort ();
}

int test_main (void)
{
  struct bar x;
  x.arr = &x.count;
  foo (&x);
  return 0;
}
