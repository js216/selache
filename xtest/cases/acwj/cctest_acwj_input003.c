// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input003.c --- 64_6809_Target/tests/input003.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x16a57 */
/* @sim_err 14842 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x;
  x= 1;     printf("%d\n", x);
  x= x + 1; printf("%d\n", x);
  x= x + 1; printf("%d\n", x);
  x= x + 1; printf("%d\n", x);
  x= x + 1; printf("%d\n", x);
  return 0;
}
