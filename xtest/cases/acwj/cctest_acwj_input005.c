// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input005.c --- 64_6809_Target/tests/input005.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x4854 */
/* @sim_err 2963 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int i; int j;
  i=6; j=12;
  if (i < j) {
    printf("%d\n", i);
  } else {
    printf("%d\n", j);
  }
  return 0;
}
