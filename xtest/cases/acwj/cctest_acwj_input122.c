// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input122.c --- 64_6809_Target/tests/input122.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x106cdc */
/* @sim_err 172232 */
/* @expect_out */

#include <stdio.h>

int x, y, z1, z2;

int test_main(void) {
  for (x= 0; x <= 1; x++) {
    for (y= 0; y <= 1; y++) {
      z1= x || y; z2= x && y;
      printf("x %d, y %d, x || y %d, x && y %d\n", x, y, z1, z2);
    }
  }
  
  //z= x || y;
  return(0);
}
