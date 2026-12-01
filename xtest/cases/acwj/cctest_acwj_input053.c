// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input053.c --- 64_6809_Target/tests/input053.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x243d8 */
/* @sim_err 23750 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  printf("Hello world, %d\n", 23);
  return(0);
}
