// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input012.c --- 64_6809_Target/tests/input012.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x4854 */
/* @sim_err 2963 */
/* @expect_out */

#include <stdio.h>

int fred(int x) {
  return(5);
}

int test_main(void) {
  int x;
  x= fred(2);
  printf("%d\n", x);
  return 0;
}
