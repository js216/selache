// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input100.c --- 64_6809_Target/tests/input100.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x28c57 */
/* @sim_err 13360 */
/* @expect_out */

#include <stdio.h>
int test_main(void) {
  int x= 3, y=14;
  int z= 2 * x + y;
  char *str= "Hello world";
  printf("%s %d %d\n", str, x+y, z);
  return(0);
}
