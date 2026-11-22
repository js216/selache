// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input111.c --- 64_6809_Target/tests/input111.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xb512 */
/* @sim_err 7417 */
/* @expect_out */

#include <stdio.h>
int test_main(void) {
  int x= 2000 + 3 + 4 * 5 + 6;
  printf("%d\n", x);
  return(0);
}
