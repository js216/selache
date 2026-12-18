// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input164.c --- 64_6809_Target/tests/input164.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x3d293 */
/* @sim_err 40083 */
/* @expect_out */

#include <stdio.h>
#include <string.h>

char *str= "Hello there, this is a sentence. How about that?";

int test_main(void) {
  char *comma, *dot;
  int diff;
  comma= strchr(str, ',');
  dot= strchr(str, '.');
  diff= dot - comma;
  printf("dot comma difference is %d\n", diff);
  return(0);
}
