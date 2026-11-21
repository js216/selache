// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input113.c --- 64_6809_Target/tests/input113.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x243d6 */
/* @sim_err 11876 */
/* @expect_out */

#include <stdio.h>
void fred(void);

void fred(void) {
  printf("fred says hello\n");
}

int test_main(void) {
  fred(); return(0);
}
