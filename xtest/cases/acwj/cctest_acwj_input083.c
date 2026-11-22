// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input083.c --- 64_6809_Target/tests/input083.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xb0b5c */
/* @sim_err 115809 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x;

  // Dangling else test.
  // We should not print anything for x<= 5
  for (x=0; x < 12; x++)
    if (x > 5)
      if (x > 10)
        printf("10 < %2d\n", x);
      else
        printf(" 5 < %2d <= 10\n", x);
  return(0);
}
