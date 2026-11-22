// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input125.c --- 64_6809_Target/tests/input125.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x16a55 */
/* @sim_err 14842 */
/* @expect_out */

#include <stdio.h>

int ary[5];
int *ptr;
int x;

int test_main(void) {
  ary[3]= 2008;
  ptr= ary;			// Load ary's address into ptr
  x= ary[3]; printf("%d\n", x);
  x= ptr[3]; printf("%d\n", x); // Treat ptr as an array
  return(0);
}
