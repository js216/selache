// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input135.c --- 64_6809_Target/tests/input135.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x16a56 */
/* @sim_err 14842 */
/* @expect_out */

#include <stdio.h>

void fred() {
  int x= 5;
  printf("testing x\n");
  if (x > 4) return;
  printf("x below 5\n");
}

int test_main(void) {
  fred();
  return(0);
}
