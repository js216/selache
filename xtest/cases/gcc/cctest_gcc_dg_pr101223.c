// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr101223.c --- gcc.dg/pr101223.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/101223 */
/* { dg-do run } */
/* { dg-options "-O2 " } */

struct {
  int a : 1;
} b;
int c = 1, d;
int foo1() {
  for (; d < 2; d++) {
    int e = ~c, f = 0, g;
    if (e) {
      f = c;
      g = b.a;
      b.a = f;
      if (b.a >= g)
        abort();
    }
    c = f;
    b.a = g;
  }
  return 0;
}

int foo2() {
  for (; d < 2; d++) {
    int e = ~c, f = 0, g;
    if (e) {
      f = c;
      g = b.a;
      b.a = f;
      if (g <= b.a)
        abort();
    }
    c = f;
    b.a = g;
  }
  return 0;
}
int test_main (void)
{
  return foo1() + foo2();
}
  
