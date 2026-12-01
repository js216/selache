// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input137.c --- 64_6809_Target/tests/input137.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x121d8 */
/* @sim_err 11871 */
/* @expect_out */

#include <stdio.h>

int a=1, b=2, c=3, d=4, e=5, f=6, g=7, h=8;

int test_main(void) {
  int x;
  x= ((((((a + b) + c) + d) + e) + f) + g) + h;
  x= a + (b + (c + (d + (e + (f + (g + h))))));
  printf("x is %d\n", x);
  return(0);
}
