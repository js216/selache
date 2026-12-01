// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_05_21_UnionTest.c --- SingleSource/Regression/C/2003-05-21-UnionTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x90d7 */
/* @sim_err 5932 */
/* @expect_out */

#include <stdio.h>

int signbit_of (double x) {
  union { double d; int i[3]; } u = { .d = x };
  return u.i[1] < 0;
}

int test_main (void)
{
  printf("%d %d\n", signbit_of(-1), signbit_of(2.0));
  return 0;
}
