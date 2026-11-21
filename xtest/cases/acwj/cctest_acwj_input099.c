// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input099.c --- 64_6809_Target/tests/input099.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1ede57 */
/* @sim_err 161840 */
/* @expect_out */

#include <stdio.h>

// List of token strings, for debugging purposes.
// As yet, we can't store a NULL into the list
char *Tstring[] = {
  "EOF", "=", "||", "&&", "|", "^", "&",
  "==", "!=", ",", ">", "<=", ">=", "<<", ">>",
  "+", "-", "*", "/", "++", "--", "~", "!",
  "void", "char", "int", "long",
  "if", "else", "while", "for", "return",
  "struct", "union", "enum", "typedef",
  "extern", "break", "continue", "switch",
  "case", "default",
  "intlit", "strlit", ";", "identifier",
  "{", "}", "(", ")", "[", "]", ",", ".",
  "->", ":", ""
};

int test_main(void) {
  int i;
  char *str;

  i=0;
  while (1) {
    str= Tstring[i];
    if (*str == 0) break;
    printf("%s\n", str);
    i++;
  }
  return(0);
}
