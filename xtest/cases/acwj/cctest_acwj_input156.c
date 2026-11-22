// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input156.c --- 64_6809_Target/tests/input156.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x90d7 */
/* @sim_err 5933 */
/* @expect_out */

#include <stdio.h>

int i;
int j;

int test_main(void) {

    j= (5) ? 7 : 8; printf("%d\n", j);
    j= (0) ? 7 : 8; printf("%d\n", j);
  return(0);
}
