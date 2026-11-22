// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input006.c --- 64_6809_Target/tests/input006.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2f917 */
/* @sim_err 31175 */
/* @expect_out */

#include <stdio.h>

int test_main(void) { int i;
  i=1;
  while (i <= 10) {
    printf("%d\n", i);
    i= i + 1;
  }
  return 0;
}
