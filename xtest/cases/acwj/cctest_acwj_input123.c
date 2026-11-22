// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input123.c --- 64_6809_Target/tests/input123.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x341bdb */
/* @sim_err 546401 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x;
  for (x=0; x < 20; x++)
    switch(x) {
      case 2:
      case 3:
      case 5:
      case 7:
      case 11: printf("%2d infant prime\n", x); break;
      case 13:
      case 17:
      case 19: printf("%2d teen   prime\n", x); break;
      case 0:
      case 1:
      case 4:
      case 6:
      case 8:
      case 9:
      case 10:
      case 12: printf("%2d infant composite\n", x); break;
      default: printf("%2d teen   composite\n", x); break;
    }

  return(0);
}
