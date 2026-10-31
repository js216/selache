// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_vrp43.c --- gcc.dg/tree-ssa/vrp43.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

int __attribute__((noinline))
foo(int i)
{
  if (i != 0)
    {
      char c = (char)i;
      return c != 0;
    }
  return 0;
}

extern void abort (void);

int test_main (void)
{
  if (foo(0xff00))
    abort ();
  return 0;
}
