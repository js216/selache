// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input020.c --- 64_6809_Target/tests/input020.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 2224 */
/* @expect_out */

#include <stdio.h>

int a;
int b[25];

int test_main(void) {
  b[3]= 12;
  a= b[3];
  printf("%d\n", a);
  return(0);
}
