// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input117.c --- 64_6809_Target/tests/input117.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xd957 */
/* @sim_err 4452 */
/* @expect_out */

#include <stdio.h>

static char *fred(void) {
  return("Hello");
}

int test_main(void) {
  printf("%s\n", fred());
  return(0);
}
