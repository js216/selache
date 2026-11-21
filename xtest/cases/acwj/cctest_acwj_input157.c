// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input157.c --- 64_6809_Target/tests/input157.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xb513 */
/* @sim_err 3709 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  if (5) printf("true\n");
  if (0) printf("true\n");
  return(0);
}
