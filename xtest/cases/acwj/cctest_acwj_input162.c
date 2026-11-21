// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input162.c --- 64_6809_Target/tests/input162.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x17a595 */
/* @sim_err 123978 */
/* @expect_out */

#include <stdio.h>
#include <string.h>

void keyword(char *s) {

printf("search on %s: ", s); 
  switch (*s) {
    case 'b': printf("Starts with b\n"); break;
    case 'c': if (!strcmp(s, "case")) {
		printf("It's case\n"); return;
	      }
	      printf("Starts with c\n"); break;
    case 'v': if (!strcmp(s, "void")) {
                printf("It's void\n"); return;
              }
	      printf("Starts with v\n"); break;
    default: printf("Not found\n");
  }
}

int test_main(void) {
  keyword("char");
  keyword("case");
  keyword("break");
  keyword("horse");
  keyword("void");
  keyword("piano");
  return(0);
}
