// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input101.c --- 64_6809_Target/tests/input101.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x14613 */
/* @sim_err 13356 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int x= 65535;
  unsigned char y;
  char *str;

  y= (unsigned char )x; printf("0x%x\n", y);
  str= (char *)0; printf("0x%lx\n", (long)str);
  return(0);
}
