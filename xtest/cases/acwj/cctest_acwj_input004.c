// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input004.c --- 64_6809_Target/tests/input004.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x28c51 */
/* @sim_err 26719 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x;
  x= 7 < 9;  printf("%d\n", x);
  x= 7 <= 9; printf("%d\n", x);
  x= 7 != 9; printf("%d\n", x);
  x= 7 == 7; printf("%d\n", x);
  x= 7 >= 7; printf("%d\n", x);
  x= 7 <= 7; printf("%d\n", x);
  x= 9 > 7;  printf("%d\n", x);
  x= 9 >= 7; printf("%d\n", x);
  x= 9 != 7; printf("%d\n", x);
  return 0;
}
