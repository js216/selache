// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr107293.c --- gcc.dg/tree-ssa/pr107293.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

#include <stdlib.h>

// { dg-do run }
// { dg-options "-w -Os" }

short a;
int b[1];

int c(int p) {
  return (p < 0) ? 0 : 10 + ((p / 100 - 16) / 4);
}

void f(int n) {
  while (1) {
    int m = n;
    while ((m ) )
      m /= 2;
    break;
  }
}

void g() {
  int h = a = 0;
  for (; h + a <= 0; a++) {
    if (b[c(a - 6)])
      break;
    f(a);
  }
}
int test_main (void)
{
  g();
  if (a != 1)
    abort ();
  return 0;
}
