// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input029.c --- 64_6809_Target/tests/input029.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2f917 */
/* @sim_err 15588 */
/* @expect_out */

#include <stdio.h>

int param8(int a, int b, int c, int d, int e, int f, int g, int h);
int fred(int a, int b, int c);
int main();

int param8(int a, int b, int c, int d, int e, int f, int g, int h) {
  printf("%d\n", a); printf("%d\n", b); printf("%d\n", c); printf("%d\n", d);
  printf("%d\n", e); printf("%d\n", f); printf("%d\n", g); printf("%d\n", h);
  return(0);
}

int fred(int a, int b, int c) {
  return(a+b+c);
}

int test_main(void) {
  int x;
  param8(1, 2, 3, 5, 8, 13, 21, 34);
  x= fred(2, 3, 4); printf("%d\n", x);
  return(0);
}
