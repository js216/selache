// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input025.c --- 64_6809_Target/tests/input025.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x26818 */
/* @sim_err 12618 */
/* @expect_out */

#include <stdio.h>

int a;
int b;
int c;

int test_main(void) {
  char z;
  int y;
  int x;
  x= 10; y= 20; z= 30;
  printf("%d\n", x); printf("%d\n", y); printf("%d\n", z);
  a= 5; b= 15; c= 25;
  printf("%d\n", a); printf("%d\n", b); printf("%d\n", c);
  return(0);
}
