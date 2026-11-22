// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input154.c --- 64_6809_Target/tests/input154.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x43f5c */
/* @sim_err 44539 */
/* @expect_out */

#include <stdio.h>

int i;
int j;

int test_main(void) {

  for (i=1; i<=10; i++) {
    j= ((i==4) || (i==5)) ? 17 : 23;
    printf("%d\n", j);
  }
  return(0);
}
