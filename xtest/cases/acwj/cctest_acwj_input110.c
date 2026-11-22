// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input110.c --- 64_6809_Target/tests/input110.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x18e91 */
/* @sim_err 16326 */
/* @expect_out */

#include <stdio.h>

int x;
int y;

int test_main(void) {
  x= 3; y= 15; y += x; printf("%d\n", y);
  x= 3; y= 15; y -= x; printf("%d\n", y);
  x= 3; y= 15; y *= x; printf("%d\n", y);
  x= 3; y= 15; y /= x; printf("%d\n", y);
  return(0);
}
