// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input139.c --- 64_6809_Target/tests/input139.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x243d6 */
/* @sim_err 11876 */
/* @expect_out */

#include <stdio.h>

int same(int x) { return(x); }

int test_main(void) {
  int a= 3;

  if (same(a) && same(a) >= same(a))
    printf("same apparently\n");
  return(0);
}
