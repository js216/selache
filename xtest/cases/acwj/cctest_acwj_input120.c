// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input120.c --- 64_6809_Target/tests/input120.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x3ae5a */
/* @sim_err 38599 */
/* @expect_out */

#include <stdio.h>

int x;
int y= 3;

int test_main(void) {
  for (y= 0; y < 10; y++) {
    x= y > 4 ? y + 2 : y + 9;
    printf("%d\n", x);
  }
  return(0);
}
