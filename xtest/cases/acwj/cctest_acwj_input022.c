// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input022.c --- 64_6809_Target/tests/input022.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x518d6 */
/* @sim_err 53447 */
/* @expect_out */

#include <stdio.h>

char a; char b; char c;
int  d; int  e; int  f;
long g; long h; long i;


int test_main(void) {
  b= 5; c= 7; a= b + c++; printf("%d\n", a);
  e= 5; f= 7; d= e + f++; printf("%d\n", d);
  h= 5; i= 7; g= h + i++; printf("%ld\n", g);
  a= b-- + c; printf("%d\n", a);
  d= e-- + f; printf("%d\n", d);
  g= h-- + i; printf("%ld\n", g);
  a= ++b + c; printf("%d\n", a);
  d= ++e + f; printf("%d\n", d);
  g= ++h + i; printf("%ld\n", g);
  a= b * --c; printf("%d\n", a);
  d= e * --f; printf("%d\n", d);
  g= h * --i; printf("%ld\n", g);
  return(0);
}
