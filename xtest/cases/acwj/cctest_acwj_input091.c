// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input091.c --- 64_6809_Target/tests/input091.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x43f54 */
/* @sim_err 22269 */
/* @expect_out */

#include <stdio.h>

int fred[] = { 1, 2, 3, 4, 5 };
int jim[10] = { 1, 2, 3, 4, 5 };

int test_main(void) {
  int i;
  for (i=0; i < 5; i++) printf("%d\n", fred[i]);
  for (i=0; i < 10; i++) printf("%d\n", jim[i]);
  return(0);
}
