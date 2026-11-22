// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input147.c --- 64_6809_Target/tests/input147.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x121d4 */
/* @sim_err 11872 */
/* @expect_out */

#include <stdio.h>

int a;

int test_main(void) {
  printf("%d\n", 24 % 9);
  printf("%d\n", 31 % 11);
  a= 24; a %= 9; printf("%d\n",a);
  a= 31; a %= 11; printf("%d\n",a);
  return(0);
}
