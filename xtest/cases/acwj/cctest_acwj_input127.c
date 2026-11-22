// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input127.c --- 64_6809_Target/tests/input127.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x16a55 */
/* @sim_err 14842 */
/* @expect_out */

#include <stdio.h>

int ary[5];

void fred(int *ptr) {		// Receive a pointer
  printf("%d\n", ptr[3]);
}

int test_main(void) {
  ary[3]= 2008;
  printf("%d\n", ary[3]);
  fred(ary);			// Pass ary as a pointer
  return(0);
}
