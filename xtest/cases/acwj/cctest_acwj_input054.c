// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input054.c --- 64_6809_Target/tests/input054.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2be55a */
/* @sim_err 230141 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int i;
  for (i=0; i < 20; i++) {
    printf("Hello world, %d\n", i);
  }
  return(0);
}
