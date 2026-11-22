// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input130.c --- 64_6809_Target/tests/input130.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d0 */
/* @sim_err 17810 */
/* @expect_out */

#include <stdio.h>

char *x= "foo";

int test_main(void) {
  printf("Hello " "world" "\n");
  return(0);
}
