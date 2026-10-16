// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101031.c --- gcc.dg/torture/pr101031.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int a;
char b, e;
static char *c = &b;
static long d;
void f(void);
void __attribute__((noipa)) h() {
  int g = 0;
  for (; g < 2; ++g) {
    d = *c;
    *c = 1;
    b = 0;
  }
  f();
}
void __attribute__((noipa)) f() {
  if (d++)
    c = &e;
  for (; a;)
    ;
}
int test_main (void) {
  h();
  if (b != 0)
    abort ();
  return 0;
  return 0;
}
