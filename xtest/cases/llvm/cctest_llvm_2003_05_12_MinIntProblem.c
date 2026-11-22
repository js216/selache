// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_05_12_MinIntProblem.c --- SingleSource/UnitTests/2003-05-12-MinIntProblem.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x121d3 */
/* @sim_err 11872 */
/* @expect_out */

#include <stdio.h>

void foo(int X) {
  if (X+1 < 0)
    printf("success\n");
}
int test_main (void) {
 foo(-2147483648);
 return 0;
  return 0;
}

