// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_tailcall_3.c --- gcc.dg/tree-ssa/tailcall-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* The return argument needs a type conversion which on some targets
   (e.g. s390) needs additional code.  So it is invalid to do tail
   call optimization here.  */

/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);

long long __attribute__((noinline))
foo ()
{
  return 3;
}

int __attribute__((noinline))
boo ()
{
  return foo ();
}

int test_main (void)
{
  if (boo () != 3)
    abort ();
  return 0;
}

