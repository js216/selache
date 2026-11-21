// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input019.c --- 64_6809_Target/tests/input019.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 2224 */
/* @expect_out */

#include <stdio.h>

int a;
int b;
int c;
int d;
int e;
int test_main(void) {
  a= 2; b= 4; c= 3; d= 2;
  e= (a+b) * (c+d);
  printf("%d\n", e);
  return(0);
}
