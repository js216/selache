// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_assign_3.c --- gcc.dg/tree-ssa/assign-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-gimple" } */

extern void abort (void);
struct S { int i; };
struct S arr[32];
volatile int count = 0;

struct S __attribute__((noinline))
incr ()
{
  ++count;
}

int test_main (void)
{
  arr[count++] = incr ();
  if (count != 2)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump-times " = count;" 3 "gimple" } } */
