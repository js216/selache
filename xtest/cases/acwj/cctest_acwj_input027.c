// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input027.c --- 64_6809_Target/tests/input027.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x68355 */
/* @sim_err 34147 */
/* @expect_out */

#include <stdio.h>

int param8(int a, int b, int c, int d, int e, int f, int g, int h) {
  printf("%d\n", a); printf("%d\n", b); printf("%d\n", c); printf("%d\n", d);
  printf("%d\n", e); printf("%d\n", f); printf("%d\n", g); printf("%d\n", h);
  return(0);
}

int param5(int a, int b, int c, int d, int e) {
  printf("%d\n", a); printf("%d\n", b); printf("%d\n", c); printf("%d\n", d); printf("%d\n", e);
  return(0);
}

int param2(int a, int b) {
  int c; int d; int e;
  c= 3; d= 4; e= 5;
  printf("%d\n", a); printf("%d\n", b); printf("%d\n", c); printf("%d\n", d); printf("%d\n", e);
  return(0);
}

int param0() {
  int a; int b; int c; int d; int e;
  a= 1; b= 2; c= 3; d= 4; e= 5;
  printf("%d\n", a); printf("%d\n", b); printf("%d\n", c); printf("%d\n", d); printf("%d\n", e);
  return(0);
}

int test_main(void) {
  param8(1,2,3,4,5,6,7,8);
  param5(1,2,3,4,5);
  param2(1,2);
  param0();
  return(0);
}
