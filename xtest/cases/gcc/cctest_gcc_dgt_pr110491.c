// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr110491.c --- gcc.dg/torture/pr110491.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

int a, c, d, e;
short b;
void f(int *g) { c &= *g; }
void h(void);
void i() {
  a = 1;
  h();
  f(&a);
}
void h() {
  int *j = &c;
  *j = 5;
k:
  for (; 4 + b <= 0;)
    ;
  for (; d;) {
    c = e == 0;
    goto k;
  }
}
int test_main (void)
{
  i();
  if (c != 1)
    abort ();
  return 0;
  return 0;
}
