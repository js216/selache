// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input166.c --- 64_6809_Target/tests/input166.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x5a9d7 */
/* @sim_err 59386 */
/* @expect_out */

#include <stdio.h>

char str[5];
char *ptr;

int scanch(int *slash) {
  int c;
  *slash=0;

  c= *ptr; ptr++;
  if (c == '\\') {
    *slash=1;
    c= *ptr; ptr++;
    switch (c) {
      case 'n':
        return ('\n');
    }
  }
  return(c);
}

int test_main(void) {
  int c;
  int slash;
  ptr= str;
  str[0]= 'H';
  str[1]= 'i';
  str[2]= '\\';
  str[3]= 'n';
  str[4]= 0;

  while (1) {
    c= scanch(&slash);
    if (c==0) break;
    printf("c %d slash %d\n", c, slash);
  }
  return(0);
}
