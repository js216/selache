// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input165.c --- 64_6809_Target/tests/input165.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x13ae91 */
/* @sim_err 206380 */
/* @expect_out */

#include <stdio.h>
#include <string.h>

char *a= "Hello";
char *b= "Goodbye";
char *c= "Fisherman";

int test_main(void) {
  if (strcmp(a, b)) { printf("%s and %s are different\n", a, b); }
  if (strcmp(b, c)) { printf("%s and %s are different\n", b, c); }
  if (strcmp(a, c)) { printf("%s and %s are different\n", a, c); }
  if (strcmp(a, a)) { printf("%s and %s are different\n", a, a); }
  if (strcmp(b, b)) { printf("%s and %s are different\n", b, b); }
  if (strcmp(c, c)) { printf("%s and %s are different\n", c, c); }
  if (!strcmp(c, c)) { printf("%s and %s are the same\n", c, c); }
  return(0);
}
