// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input149.c --- 64_6809_Target/tests/input149.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xa5618 */
/* @sim_err 108384 */
/* @expect_out */

#include <stdio.h>

static int localOffset=0;

static int newlocaloffset(int size) {
  localOffset += (size > 4) ? size : 4;
  return (-localOffset);
}

int test_main(void) {
  int i, r;
  for (i=1; i <= 12; i++) {
    r= newlocaloffset(i);
    printf("%d %d\n", i, r);
  }
  return(0);
}
