// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr36373_8.c --- gcc.dg/torture/pr36373-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fno-tree-sra" } */

extern void abort (void);
struct Foo {
    int *p;
} x;
void __attribute__((noinline))
foo()
{
  *x.p = 0;
}
int test_main (void)
{
  int b;
  struct Foo g;
  b = 1;
  g.p = &b;
  x = g;
  foo();
  if (b != 0)
    abort ();
  return 0;
}
