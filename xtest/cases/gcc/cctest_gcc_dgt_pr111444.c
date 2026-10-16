// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111444.c --- gcc.dg/torture/pr111444.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int a = 3, d, e;
int *b = &a;
char c;
short f;
const int **g;
static long h(int **i, int **j)
{
  const int *k[46];
  const int **l = &k[5];
  *j = &e;
  g = l;
  for (; d; d = d + 1)
    ;
  **i = 0;
  return f;
}
int test_main (void)
{
  int *m = &a;
  h(&m, &m);
  c = *b;
  if (c != 3)
    abort ();
  return 0;
}
