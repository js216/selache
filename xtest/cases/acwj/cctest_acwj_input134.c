// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input134.c --- 64_6809_Target/tests/input134.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x16a51 */
/* @sim_err 14841 */
/* @expect_out */

#include <stdio.h>

char y = 'a';
char *x;

int test_main(void) {
  x= &y;        if (x && y == 'a') printf("1st match\n");
  x= NULL;      if (x && y == 'a') printf("2nd match\n");
  x= &y; y='b'; if (x && y == 'a') printf("3rd match\n");
  return(0);
}
