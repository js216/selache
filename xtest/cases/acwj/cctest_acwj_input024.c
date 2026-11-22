// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input024.c --- 64_6809_Target/tests/input024.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d8 */
/* @sim_err 17812 */
/* @expect_out */

#include <stdio.h>

int a;
int b;
int c;
int test_main(void) {
  a= 42; b= 19;
  printf("%d\n", a & b);
  printf("%d\n", a | b);
  printf("%d\n", a ^ b);
  printf("%d\n", 1 << 3);
  printf("%d\n", 63 >> 3);
  return(0);
}
