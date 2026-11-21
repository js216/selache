// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input106.c --- 64_6809_Target/tests/input106.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x90d2 */
/* @sim_err 2966 */
/* @expect_out */

#include <stdio.h>
char *y= (char *)0;

int test_main(void) {
  printf("0x%lx\n", (long)y);
  return(0);
}
