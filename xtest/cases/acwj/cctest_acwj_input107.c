// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input107.c --- 64_6809_Target/tests/input107.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1fb57 */
/* @sim_err 20781 */
/* @expect_out */

#include <stdio.h>
char *y[] = { "fish", "cow", NULL };
char *z= NULL;

int test_main(void) {
  int i;
  char *ptr;
  for (i=0; i < 3; i++) {
    ptr= y[i];
    if (ptr != (char *)0)
      printf("%s\n", y[i]);
    else
      printf("NULL\n");
  }
  return(0);
}
