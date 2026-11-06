// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pta_ptrarith_2.c --- gcc.dg/torture/pta-ptrarith-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fdump-tree-alias-details" } */
/* { dg-skip-if "" { *-*-* } { "-O0" "-fno-fat-lto-objects" } { "" } } */

struct Foo {
  int **p;
  int **q;
};

int __attribute__((noinline))
bar (void)
{
  struct Foo f;
  int j, i = 1;
  char *p;
  int *x = &i;
  int *y = &j;
  f.p = &y;
  f.q = &x;
  p = (char *)&f;
  for (j = 0; j < sizeof (int *); ++j)
    p++;
  return ***(int ***)p;
}
extern void abort (void);
int test_main (void)
{
  if (bar () != 1)
    abort ();
  return 0;
}

/* In theory = { i } is the correct solution.  But it's not easy to scan
   for that reliably, so just use what we create now.  */
/* { dg-final { scan-tree-dump "= { i j }" "alias" } } */
