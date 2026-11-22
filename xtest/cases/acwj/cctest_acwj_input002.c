// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input002.c --- 64_6809_Target/tests/input002.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 4448 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int fred;
  int jim;
  fred= 5;
  jim= 12;
  printf("%d\n", fred + jim);
  return 0;
}
