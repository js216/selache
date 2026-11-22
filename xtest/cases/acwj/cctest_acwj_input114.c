// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input114.c --- 64_6809_Target/tests/input114.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x4857 */
/* @sim_err 2964 */
/* @expect_out */

#include <stdio.h>
int test_main(void) {
  int x= 0x4a;
  printf("%c\n", x);
  return(0);
}
