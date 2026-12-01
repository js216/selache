// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input119.c --- 64_6809_Target/tests/input119.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x90d8 */
/* @sim_err 5932 */
/* @expect_out */

#include <stdio.h>

int x;
int y= 3;

int test_main(void) {
  x= y != 3 ? 6 : 8; printf("%d\n", x);
  x= (y == 3) ? 6 : 8; printf("%d\n", x);
  return(0);
}
