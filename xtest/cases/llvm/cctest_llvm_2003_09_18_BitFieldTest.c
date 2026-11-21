// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_09_18_BitFieldTest.c --- SingleSource/UnitTests/2003-09-18-BitFieldTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x90d8 */
/* @sim_err 2967 */
/* @expect_out */

#include <stdio.h>

struct rtx_def {
  unsigned int jump : 1;
  unsigned int call : 1;
};

void i2(struct rtx_def *d) {
  d->jump = 0;
}

int test_main (void) {
  struct rtx_def D;
  D.call = 1;
  i2(&D);
  printf("%d %d\n", D.jump, D.call);
  return 0;
  return 0;
}


