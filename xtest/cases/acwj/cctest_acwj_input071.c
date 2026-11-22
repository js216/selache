// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input071.c --- 64_6809_Target/tests/input071.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x518d6 */
/* @sim_err 53447 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x;
  x = 0;
  while (x < 100) {
    if (x == 5) { x = x + 2; continue; }
    printf("%d\n", x);
    if (x == 14) { break; }
    x = x + 1;
  }
  printf("Done\n");
  return (0);
}
