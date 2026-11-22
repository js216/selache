// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input018a.c --- 64_6809_Target/tests/input018a.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xd956 */
/* @sim_err 8903 */
/* @expect_out */

#include <stdio.h>

int   a;
int  *b;
char  c;
char *d;

int test_main(void) {
  b= &a; *b= 15; printf("%d\n", a);
  d= &c; *d= 16; printf("%d\n", c);
  return(0);
}
