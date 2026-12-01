// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input163.c --- 64_6809_Target/tests/input163.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xae713 */
/* @sim_err 114322 */
/* @expect_out */

#include <stdio.h>
#include <string.h>

int keyword(char *s) {

  switch (*s) {
    case 'b': return(1);
    case 'c': if (!strcmp(s, "case")) return(2);
	      return(3);
    case 'v': if (!strcmp(s, "void")) return(4);
	      return(5);
    default: return(6);
  }
  return(0);
}

int test_main(void) {
  int i;

  i= keyword("break");    printf("break    %d\n", i);
  i= keyword("case");     printf("case     %d\n", i);
  i= keyword("char");     printf("char     %d\n", i);
  i= keyword("void");     printf("void     %d\n", i);
  i= keyword("volatile"); printf("volatile %d\n", i);
  i= keyword("horse");    printf("horse    %d\n", i);
  i= keyword("piano");    printf("piano    %d\n", i);
  return(0);
}
