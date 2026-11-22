// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input121.c --- 64_6809_Target/tests/input121.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x43f58 */
/* @sim_err 44538 */
/* @expect_out */

#include <stdio.h>

int x;
int y= 3;

int test_main(void) {
  for (y= 0; y < 10; y++) {
    x= (y < 4) ? y + 2 :
       (y > 7) ? 1000 : y + 9;
    printf("%d\n", x);
  }
  return(0);
}
