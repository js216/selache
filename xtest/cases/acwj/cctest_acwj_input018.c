// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input018.c --- 64_6809_Target/tests/input018.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xd957 */
/* @sim_err 8903 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int a;
  int b;
  a= b= 34;
  printf("%d\n", a);
  printf("%d\n", b);
  return(0);
}
