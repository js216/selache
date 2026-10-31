// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ssa_fre_54.c --- gcc.dg/tree-ssa/ssa-fre-54.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */
/* { dg-options "-O -fdump-tree-forwprop4 -fdump-tree-dse1" } */

extern void abort (void);

union U { int i; char c[4]; short s[2]; };

char __attribute__((noinline,noclone)) foo(int i)
{
  union U u;
  u.i = i;
  /* This should be equivalent to (char) i.  */
  return u.c[0];
}

short __attribute__((noinline,noclone)) baz(int i)
{
  union U u;
  u.i = i;
  /* This should be equivalent to (char) i.  */
  return u.s[0];
}

char __attribute__((noinline,noclone)) bar(int j)
{
  union U u;
  u.i = j;
  /* This gets simplified to a BIT_FIELD_REF.  */
  return u.c[2];
}

int test_main (void)
{
  if (foo (0x01020304) != 0x04)
    abort ();
  if (baz (0x01020304) != 0x0304)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump "\\(char\\) i_" "forwprop4" } } */
/* { dg-final { scan-tree-dump "\\(short int\\) i_" "forwprop4" } } */
/* { dg-final { scan-tree-dump-not "u.i =" "dse1" } } */
