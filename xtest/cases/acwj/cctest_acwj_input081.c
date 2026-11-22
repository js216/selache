// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input081.c --- 64_6809_Target/tests/input081.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2d4d5 */
/* @sim_err 29690 */
/* @expect_out */

#include <stdio.h> 

int x;
int y;

int test_main(void) {

  x= 0; y=1;

  for (;x<5;) {
    printf("%d %d\n", x, y);
    x=x+1;
    y=y+2;
  }

  return(0);
}
