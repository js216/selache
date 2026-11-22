// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input160.c --- 64_6809_Target/tests/input160.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xb517 */
/* @sim_err 7418 */
/* @expect_out */

#include <stdio.h>

int x= '#';

int test_main(void) {
  switch(x) {
    case 'x': printf("An x\n"); break;
    case '#': printf("An #\n"); break;
    default:  printf("No idea\n");
  }
  return(0);
}
