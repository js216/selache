// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input136.c --- 64_6809_Target/tests/input136.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x90d0 */
/* @sim_err 2966 */
/* @expect_out */

#include <stdio.h>

int add(int x, int y) {
  return(x+y);
}

int test_main(void) {
  int result;
  result= 3 * add(2,3) - 5 * add(4,6);
  printf("%d\n", result);
  return(0);
}
