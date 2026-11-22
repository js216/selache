// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input131.c --- 64_6809_Target/tests/input131.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x61692 */
/* @sim_err 63840 */
/* @expect_out */

#include <stdio.h>

void donothing() { }

int test_main(void) {
  int x=0;
  printf("Doing nothing... "); donothing();
  printf("nothing done\n");

  while (++x < 100) ;
  printf("x is now %d\n", x);

  return(0);
}
