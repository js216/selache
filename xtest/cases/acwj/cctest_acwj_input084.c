// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input084.c --- 64_6809_Target/tests/input084.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x121d3 */
/* @sim_err 11872 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x, y;
  x=2; y=3;
  printf("%d %d\n", x, y);

  char a, *b;
  a= 'f'; b= &a;
  printf("%c %c\n", a, *b);

  return(0);
}
