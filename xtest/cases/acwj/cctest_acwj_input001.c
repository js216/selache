// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input001.c --- 64_6809_Target/tests/input001.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x14616 */
/* @sim_err 13357 */
/* @expect_out */

#include <stdio.h>

int test_main(void) { printf("%d\n", 12 * 3);
  printf("%d\n", 18 - 2 * 4);
  printf("%d\n", 1 + 2 + 9 - 5/2 + 3*5);
  return 0;
}
