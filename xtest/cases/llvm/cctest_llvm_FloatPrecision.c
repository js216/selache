// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_FloatPrecision.c --- SingleSource/UnitTests/FloatPrecision.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x34199 */
/* @sim_err 34145 */
/* @expect_out */

#include <stdio.h>

void print(float X) {
  printf("%f\n", X*2147483647);
  printf("%x\n", (int)(unsigned long long)(X*2147483647));
}

int test_main (void) {
  print(1000);

  return 0;
  return 0;
}
