// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pta_escape_1.c --- gcc.dg/torture/pta-escape-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

#include <stdint.h>

/* { dg-do run } */
/* { dg-options "-fdump-tree-alias-details" } */
/* { dg-skip-if "" { *-*-* } { "-O0" "-fno-fat-lto-objects" } { "" } } */

int *p;
void __attribute__((noinline,noclone))
bar (void)
{
  *p = 1;
}
int __attribute__((noinline,noclone))
foo (intptr_t addr)
{
  int i;
  /* q points to ANYTHING */
  int **q = (int **)addr;
  /* this store needs to cause i to escape */
  *q = &i;
  i = 0;
  /* and thus be clobbered by this function call */
  bar ();
  return i;
}
extern void abort (void);
int test_main (void)
{
  if (foo ((intptr_t)&p) != 1)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump "ESCAPED = {\[^\n\}\]* i \[^\n\}\]*}" "alias" } } */
