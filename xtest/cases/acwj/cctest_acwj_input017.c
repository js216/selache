// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input017.c --- 64_6809_Target/tests/input017.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xd955 */
/* @sim_err 8902 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  char  a;
  char *b;
  int   d;
  int  *e;

  b= &a; *b= 19; printf("%d\n", a);
  e= &d; *e= 12; printf("%d\n", d);
  return(0);
}
