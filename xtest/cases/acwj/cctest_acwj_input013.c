// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input013.c --- 64_6809_Target/tests/input013.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xd955 */
/* @sim_err 4451 */
/* @expect_out */

#include <stdio.h>

int fred(int x) {
  return(56);
}

int test_main(void) {
  int dummy;
  int result;
  dummy= printf("%d\n", 23);
  result= fred(10);
  dummy= printf("%d\n", result);
  return 0;
}
