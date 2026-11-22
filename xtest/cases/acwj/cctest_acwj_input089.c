// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input089.c --- 64_6809_Target/tests/input089.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x26813 */
/* @sim_err 25235 */
/* @expect_out */

#include <stdio.h>

int x= 23;
char y= 'H';
char *z= "Hello world";

int test_main(void) {
  printf("%d %c %s\n", x, y, z);
  return(0);
}
