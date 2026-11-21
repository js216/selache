// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input112.c --- 64_6809_Target/tests/input112.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 2224 */
/* @expect_out */

#include <stdio.h>
char* y = NULL;
int x= 10 + 6;
int fred [ 2 + 3 ];

int test_main(void) {
  fred[2]= x;
  printf("%d\n", fred[2]);
  return(0);
}
