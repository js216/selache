// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input161.c --- 64_6809_Target/tests/input161.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xb514 */
/* @sim_err 3709 */
/* @expect_out */

#include <stdio.h>

char fred[5];
char *s;

int test_main(void) {
  s= fred;

  *s = 'F'; s++;
  *s++ = 'r';
  *s++ = 'e';
  *s++ = 'd';
  *s++ = 0;
  printf("%s\n", fred);
  return(0);
}
