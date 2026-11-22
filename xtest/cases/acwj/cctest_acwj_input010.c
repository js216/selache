// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input010.c --- 64_6809_Target/tests/input010.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x487d6 */
/* @sim_err 47507 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int i; unsigned char j;

  j= 20; printf("%d\n", j);
  i= 10; printf("%d\n", i);

  for (i= 1;   i <= 5; i= i + 1) { printf("%d\n", i); }
  for (j= 253; j != 2; j= j + 1) { printf("%d\n", j); }
  return 0;
}
