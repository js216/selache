// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58956.c --- gcc.dg/torture/pr58956.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* { dg-do run } */

extern void abort (void);

struct S
{
  int f0;
} a = {1}, b, g, *c = &b, **f = &c;

int *d, **e = &d, h;

struct S
foo ()
{
  *e = &h;
  if (!d) 
    __builtin_unreachable ();
  *f = &g;
  return a;
}

int test_main (void)
{
  struct S *i = c;
  *i = foo ();
  if (b.f0 != 1)
    abort ();
  return 0;
  return 0;
}
