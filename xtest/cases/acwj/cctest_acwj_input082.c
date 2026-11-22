// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input082.c --- 64_6809_Target/tests/input082.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d0 */
/* @sim_err 17810 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x;

  x= 10;
  // Dangling else test
  if (x > 5)
    if (x > 15)
      printf("x > 15\n");
    else
      printf("15 >= x > 5\n");
  else
    printf("5 >= x\n");
  return(0);
}
