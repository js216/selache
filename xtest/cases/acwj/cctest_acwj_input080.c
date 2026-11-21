// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input080.c --- 64_6809_Target/tests/input080.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x38a1c */
/* @sim_err 18558 */
/* @expect_out */

#include <stdio.h> 

int x;
int y;

int test_main(void) {

  for (x=0, y=1; x < 6; x++, y=y+2) {
    printf("%d %d\n", x, y);
  }

  return(0);
}
