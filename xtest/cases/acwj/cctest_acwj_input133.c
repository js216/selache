// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input133.c --- 64_6809_Target/tests/input133.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c90 */
/* @sim_err 4447 */
/* @expect_out */

#include <stdio.h>

extern int fred[];
int fred[23];

char mary[100];
extern char mary[];

int test_main(void) { printf("OK\n");
  return 0;
}
