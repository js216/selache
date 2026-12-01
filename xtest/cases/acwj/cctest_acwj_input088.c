// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input088.c --- 64_6809_Target/tests/input088.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x90d8 */
/* @sim_err 5932 */
/* @expect_out */

#include <stdio.h>

struct foo {
  int x;
  int y;
} fred, mary;

struct foo james;

int test_main(void) {
  fred.x= 5;
  mary.y= 6;
  printf("%d %d\n", fred.x, mary.y);
  return(0);
}
