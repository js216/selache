// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input109.c --- 64_6809_Target/tests/input109.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 4448 */
/* @expect_out */

#include <stdio.h>
int test_main(void) {
  int x= 17 - 1;
  printf("%d\n", x);
  return(0);
}
