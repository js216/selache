// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_slsr_40.c --- gcc.dg/tree-ssa/slsr-40.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

/* Verify straight-line strength reduction for array
   subscripting.

   elems[n-1] is reduced to elems + n * 4 + 0xffffffff * 4, only when
   pointers are of the same size as that of int (assuming 4 bytes).  */

/* { dg-do run } */
/* { dg-options "-O2" } */

struct data
{
  unsigned long elms[1];
} gData;

void __attribute__((noinline))
foo (struct data *dst, unsigned int n)
{
  dst->elms[n - 1] &= 1;
}

int test_main (void)
{
  foo (&gData, 1);
  return 0;
}

