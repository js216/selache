// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input014.c --- 64_6809_Target/tests/input014.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x14614 */
/* @sim_err 13357 */
/* @expect_out */

#include <stdio.h>

int fred(int x) {
  return(20);
}

int test_main(void) {
  int result;
  printf("%d\n", 10);
  result= fred(15);
  printf("%d\n", result);
  printf("%d\n", fred(15)+10);
  return(0);
}
