// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_sra_13.c --- gcc.dg/tree-ssa/sra-13.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x64 */
/* @sim_err 16 */

#include <stdlib.h>

/* Test that SRA replacement can deal with assignments that have
   sub-replacements on one side and a single scalar replacement on another.  */
/* { dg-do run } */
/* { dg-options "-O1" } */

struct A
{
  int i1, i2;
};

struct B
{
  long long int l;
};

union U
{
  struct A a;
  struct B b;
};

int b, gi;
long gl;
union U gu1, gu2;

int __attribute__ ((noinline, noclone))
foo (void)
{
  union U x, y;
  int r;

  y = gu1;
  if (b)
    y.b.l = gl;

  x = y;

  if (!b)
    r = x.a.i1;
  else
    r = 0;

  gu2 = x;
  return r;
}

long long int __attribute__ ((noinline, noclone))
bar (void)
{
  union U x, y;
  int r;

  y = gu1;
  if (b)
    y.a.i1 = gi;

  x = y;

  if (!b)
    r = x.b.l;
  else
    r = 0;

  gu2 = x;
  return r;
}


int test_main (void)
{
  int r;
  long long int s;

  b = 0;
  gu1.a.i1 = 123;
  gu1.a.i2 = 234;
  r = foo ();
  if (r != 123)
    abort ();
  if (gu2.a.i1 != 123)
    abort ();
  if (gu2.a.i2 != 234)
    abort ();

  b = 1;
  gl = 10000001;
  gu1.b.l = 10000000;
  r = foo ();
  if (r != 0)
    abort ();
  if (gu2.b.l != 10000001)
    abort ();

  b = 0;
  gu1.b.l = 20000000;
  s = bar ();
  if (s != (int)20000000)
    abort ();
  if (gu2.b.l != 20000000)
    abort ();

  b = 1;
  gi = 456;
  gu1.a.i1 = 123;
  gu1.a.i2 = 234;
  s = bar ();
  if (s != 0)
    abort ();
  if (gu2.a.i1 != 456)
    abort ();

  return 0;
}
