// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr102736.c --- gcc.dg/tree-ssa/pr102736.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

#include <stdlib.h>

// { dg-do run }
// { dg-options "-O1 -ftree-vrp" }

int a, b = -1, c;
int d = 1;
static inline signed char e(signed char f, int g) { return g ? f : 0; }
static inline signed char h(signed char f) { return f < a ? f : f < a; }
static inline unsigned char i(unsigned char f, int g) { return g ? f : f > g; }
void j() {
L:
  c = e(1, i(h(b), d));
  if (b)
    return;
  goto L;
}
int test_main (void)
{
  j();
  if (c != 1)
    abort ();
  return 0;
}
