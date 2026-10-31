// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr115579.c --- gcc.dg/pr115579.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>
#include <stdio.h>

/* { dg-do run } */
/* { dg-options "-Os -fno-tree-sra" } */

int printf(const char *, ...);
int a, b = 1, c;
int test_main (void)
{
  int d[2], *e = &d[1];
  while (a) {
    int *f = &b;
    d[1] = 0;
    *f = 0;
  }
  if (c)
    printf("%d\n", *e);
  if (b != 1)
    abort();
  return 0;
}
