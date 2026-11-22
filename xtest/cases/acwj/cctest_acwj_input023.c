// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input023.c --- 64_6809_Target/tests/input023.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x4f49a */
/* @sim_err 51962 */
/* @expect_out */

#include <stdio.h>

char *str;
int   x;

int test_main(void) {
  x= -23; printf("%d\n", x);
  printf("%d\n", -10 * -10);

  x= 1; x= ~x; printf("%d\n", x);

  x= 2 > 5; printf("%d\n", x);
  x= !x; printf("%d\n", x);
  x= !x; printf("%d\n", x);

  x= 13; if (x) { printf("%d\n", 13); }
  x= 0; if (!x) { printf("%d\n", 14); }

  for (str= "Hello world\n"; *str; str++) {
    printf("%c", *str);
  }

  return(0);
}
