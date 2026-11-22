// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input015.c --- 64_6809_Target/tests/input015.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d7 */
/* @sim_err 17812 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  char  a;
  char *b;
  char  c;

  int   d;
  int  *e;
  int   f;

  a= 18; printf("%d\n", a);
  b= &a; c= *b; printf("%d\n", c);

  d= 12; printf("%d\n", d);
  e= &d; f= *e; printf("%d\n", f);
  return(0);
}
