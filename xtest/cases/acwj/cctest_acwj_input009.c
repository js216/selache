// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input009.c --- 64_6809_Target/tests/input009.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2f917 */
/* @sim_err 31175 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int i;
  for (i= 1; i <= 10; i= i + 1) {
    printf("%d\n", i);
  }
  return 0;
}

void fred()
{
  int a; int b;
  a= 12; b= 3 * a;
  if (a >= b) { printf("%d\n", 2 * b - a); }
}
