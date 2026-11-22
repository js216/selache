// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input152.c --- 64_6809_Target/tests/input152.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d9 */
/* @sim_err 17812 */
/* @expect_out */

#include <stdio.h>
int test_main(void) {
  int x=0;

  while (x<10) {
    switch(x) {
      case 2: x++; break;
      case 4: x=7; continue;
    }
    printf("%d\n", x);
    x++;
  }
  
  return(0);
}
