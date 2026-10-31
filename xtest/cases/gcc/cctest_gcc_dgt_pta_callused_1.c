// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pta_callused_1.c --- gcc.dg/torture/pta-callused-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fdump-tree-alias-details" } */
/* { dg-skip-if "" { *-*-* } { "-O0" "-fno-fat-lto-objects" } { "" } } */

volatile int i;
int ** __attribute__((noinline,pure)) foo(int **p) { i; return p; }
int bar(void)
{
  int i = 0, j = 1;
  int *p, **q;
  p = &i;
  q = foo(&p);
  *q = &j;
  return *p;
}
extern void abort (void);
int test_main (void)
{
  if (bar() != 1)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump "p.\?.._. = { i j }" "alias" } } */
