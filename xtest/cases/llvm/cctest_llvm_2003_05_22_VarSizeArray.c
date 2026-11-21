// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_05_22_VarSizeArray.c --- SingleSource/Regression/C/2003-05-22-VarSizeArray.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x4850 */
/* @sim_err 1481 */
/* @expect_out */

#include <stdio.h>

int test(int Num) {
  int Arr[Num];
  Arr[2] = 0;
  return Arr[2];
}

int test_main (void) {
  printf("%d\n", test(4));
  return 0;
  return 0;
}
