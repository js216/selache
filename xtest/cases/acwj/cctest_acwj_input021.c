// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input021.c --- 64_6809_Target/tests/input021.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x21f9f */
/* @sim_err 11134 */
/* @expect_out */

#include <stdio.h>

char  c;
char *str;

int test_main(void) {
  c= '\n'; printf("%d\n", c);

  for (str= "Hello world\n"; *str != 0; str= str + 1) {
    printf("%c", *str);
  }
  return(0);
}
